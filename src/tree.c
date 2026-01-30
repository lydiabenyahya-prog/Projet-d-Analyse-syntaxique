#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>  // pour strdup
#include "tree.h"

extern int line;  /* from lexer */

Node *makeNode(const char * label) {
  Node *node = malloc(sizeof(Node));
  if (!node) {
    printf("Run out of memory\n");
    exit(1);
  }
  node->label = strdup(label);
  node->firstChild = node->nextSibling = NULL;
  node->line = line;
  return node;
}

Node *makeLeaf(const char *kind, const void *value)
{
    char buf[256];

    if (!value) {
        // feuille sans valeur : ex TYPE_VOID, RETURN, IF_NODE
        snprintf(buf, sizeof(buf), "%s", kind);
    }
    else if (strcmp(kind, "ID") == 0 ||
             strcmp(kind, "TYPE") == 0 ||
             strcmp(kind, "STRUCT") == 0 ||
             strcmp(kind, "name") == 0
             || strcmp(kind,"name_funct")==0
            || strcmp(kind,"ORDER")==0
            || strcmp(kind,"EQ")==0
          || strcmp(kind,"name_variable")== 0
          ||strcmp(kind,"name_struct")== 0
        || strcmp(kind,"STRUCT_TYPE")==0) {
        // identifiants, types ou structs
        snprintf(buf, sizeof(buf), "%s(%s)", kind, (const char *)value);
    }
    else if (strcmp(kind, "NUM") == 0) {
        snprintf(buf, sizeof(buf), "%s(%d)", kind, *(const int *)value);
    }
    else if (strcmp(kind, "CHAR") == 0) {
        int c = *(const char *)value;
        if (c == '\n')
            snprintf(buf, sizeof(buf), "%s('\\n')", kind);
        else if (c == '\t')
            snprintf(buf, sizeof(buf), "%s('\\t')", kind);
        else if (c == '\\')
            snprintf(buf, sizeof(buf), "%s('\\\\')", kind);
        else if (c == '\'')
            snprintf(buf, sizeof(buf), "%s('\\'')", kind);
        else if (c >= 32 && c < 127)
            snprintf(buf, sizeof(buf), "%s('%c')", kind, c);
        else
            snprintf(buf, sizeof(buf), "%s(%d)", kind, c);
    }
    else if (strcmp(kind, "ADDSUB") == 0) {
        // opérateurs + ou -
        snprintf(buf, sizeof(buf), "ADDSUB(%c)", *(const char *)value);
    }
    else if (strcmp(kind, "DIVSTAR") == 0) {
          snprintf(buf, sizeof(buf), "DIVSTAR(%c)", *(const char *)value);
    }
    else {
        snprintf(buf, sizeof(buf), "%s", kind);
    }

    return makeNode(strdup(buf));
}




void addSibling(Node *node, Node *sibling) {
  Node *curr = node;
  while (curr->nextSibling != NULL) {
    curr = curr->nextSibling;
  }
  curr->nextSibling = sibling;
}

void addChild(Node *parent, Node *child) {
  if (parent->firstChild == NULL) {
    parent->firstChild = child;
  } else {
    addSibling(parent->firstChild, child);
  }
}

void deleteTree(Node *node) {
  if (!node) return;
  deleteTree(node->firstChild);
  deleteTree(node->nextSibling);
  free(node->label);   // ✅ libère la string
  free(node);
}


void printTree(Node *node) {
  static bool rightmost[128];
  static int depth = 0;

  for (int i = 1; i < depth; i++) {
    printf(rightmost[i] ? "    " : "│   ");
  }
  if (depth > 0) {
    printf(rightmost[depth] ? "└── " : "├── ");
  }

  printf("%s\n", node->label);

  depth++;
  for (Node *child = node->firstChild; child != NULL; child = child->nextSibling) {
    rightmost[depth] = (child->nextSibling == NULL);
    printTree(child);
  }
  depth--;
}

