// File: leak_only.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *read_word(void) {
    char buffer[100];
    printf("Enter a word: ");
    if (scanf("%99s", buffer) != 1) {
        return NULL;
    }
    char *copy = malloc(strlen(buffer) + 1);
    if (copy == NULL) {
        return NULL;
    }
    strcpy(copy, buffer);
    return copy;
}

int main(void) {
    for (int i = 0; i < 3; i++) {
        char *w = read_word();
        if (w == NULL) {
            printf("Input error.\n");
            return 1;
        }
        printf("You typed: %s\n", w);
    }
    printf("Done.\n");
    return 0;
}
