#ifndef TREE_H
#define TREE_H

typedef struct Node {
  char * label;
  struct Node *firstChild;
  struct Node *nextSibling;
  int line;
} Node;

/* fonctions AST */
Node *makeNode(const char * label);
Node *makeLeaf(const char * kind, const void *value);
void addSibling(Node *node, Node *sibling);
void addChild(Node *parent, Node *child);
void deleteTree(Node *node);
void printTree(Node *node);

/* macros pratiques */
#define FIRSTCHILD(node) ((node)->firstChild)
#define SECONDCHILD(node) ((node)->firstChild->nextSibling)
#define THIRDCHILD(node) ((node)->firstChild->nextSibling->nextSibling)

#endif /* TREE_H */
