/* This file checks the user input and performs the operation if it exists; otherwise, it will return an simple error. */
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "../header/fileManagement.h"
#include "../header/dirManagement.h"
#include "../header/control.h"

extern void comControll(char *f1, char *f2, char *f3) {

    if (strcmp(f1, "cfile") == 0) {
        cFile(f2);
    } else if (strcmp(f1, "rfile") == 0) {
        rFile(f2);
    } else if (strcmp(f1, "dir") == 0) {
        dirMan(f2, f3);
    } else {
        printf("Error\n");
    }
}

void control(char *input) {

    char *f[3] = {
        calloc(1, 1),
        calloc(1, 1),
        calloc(1, 1)
    };

    size_t nw = 0;
    size_t j = 0;

    if (!f[0] || !f[1] || !f[2])
        goto fine;

    for (size_t i = 0; input[i] != '\0'; i++) {

        if (input[i] == ' ' || input[i] == '\t') {

            if (j > 0) {
                nw++;
                j = 0;
            }

            continue;
        }

        if (nw >= 3 || (nw == 2 && strcmp(f[0], "dir") != 0)) {
            printf("Error: too many arguments\n");
            goto fine;
        }

        char *temp = realloc(f[nw], j + 2);

        if (temp == NULL)
            goto fine;

        f[nw] = temp;

        f[nw][j] = input[i];
        j++;
        f[nw][j] = '\0';
    }

    if (f[0][0] != '\0')
        comControll(f[0], f[1], f[2]);

fine:
    for (size_t k = 0; k < 3; k++)
        free(f[k]);
}
