#include "projet.tab.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h> // pour getopt

extern Node *root;
int yyparse(void);

void print_help(const char *progname) {
    printf("Usage: %s [OPTIONS] [FILE.tpc]\n", progname);
    printf("Options:\n");
    printf("  -t, --tree       Affiche l'arbre syntaxique abstrait\n");
    printf("  -h, --help       Affiche cette aide et termine\n");
}

int main(int argc, char **argv) {
    int show_tree = 0;
    const char *filename = NULL;

    // gestion des options
    for (int i = 1; i < argc; i++) {
        if ((strcmp(argv[i], "-t") == 0) || (strcmp(argv[i], "--tree") == 0)) {
            show_tree = 1;
        } else if ((strcmp(argv[i], "-h") == 0) || (strcmp(argv[i], "--help") == 0)) {
            print_help(argv[0]);
            return 0;
        } else if (argv[i][0] == '-') {
            fprintf(stderr, "Option inconnue : %s\n", argv[i]);
            return 2;
        } else {
            filename = argv[i];
        }
    }

    // si un fichier est donné, on le redirige vers stdin
    if (filename) {
        FILE *f = fopen(filename, "r");
        if (!f) {
            perror(filename);
            return 2;
        }
        if (dup2(fileno(f), STDIN_FILENO) < 0) {
            perror("dup2");
            fclose(f);
            return 2;
        }
        fclose(f);
    }

    printf("=== Début analyse ===\n");
    int ret = yyparse();
    if (ret == 0) {
        if (show_tree && root) {
            printTree(root);
        }
        printf("=== Fin analyse ===\n");
        return 0;
    } else {
        printf("Erreur : syntax error\n=== Fin analyse ===\n");
        return 1;
    }
}
