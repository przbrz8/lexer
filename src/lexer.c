#include "lexer.h"

#include <stdio.h>

int main(int argc, char** argv)
{
    if (argc < 2) {
        fprintf(stderr, "lexer: error: too few arguments\n");
        fprintf(stderr, "lexer: usage: %s <filepath>\n", argv[0]);
        return 1;
    }
    if (argc > 2) {
        fprintf(stderr, "lexer: error: too many arguments\n");
        fprintf(stderr, "lexer: usage: %s <filepath>\n", argv[0]);
        return 1;
    }
}
