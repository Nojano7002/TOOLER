#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../header/control.h"

int main() {
    printf("########################################################\n");
    printf("                     TOOLER v0.0.0(1.2)\n");
    printf("########################################################\n");
    printf("[1] exit\n");
    printf("[2] cfile fileName[opzional]\n");
    printf("[3] rfile fileName\n");
    printf("[4] dir [option] dirPath\n");
    printf("[5] boh\n");

    char *input = NULL;
    size_t size = 0;

    while (1) {
        printf("> ");

        if (getline(&input, &size, stdin) != -1) {
            input[strcspn(input, "\n")] = 0;

            if (strcmp(input, "exit") == 0) {
                free(input);
                return 1;
            } else {
                control(input);
            }
        }
    }
}
