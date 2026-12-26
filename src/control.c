/* This file checks the user input and performs the operation if it exists; otherwise, it will return an simple error. */
#include <stdio.h>
#include <string.h>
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

extern void control(char *input) {

    char f1[100] = {'\0'};
    char f2[100] = {'\0'};
    char f3[100] = {'\0'};
    int nw = 0;

    for (int i = 0; i < strlen(input); i++) {

        if (input[i] == ' ') {
            nw += 1;
        } else {
            if (nw == 0) {
                char temp[2] = {input[i], '\0'};
                strcat(f1, temp);
            } else if (nw == 1) {
                char temp[2] = {input[i], '\0'};
                strcat(f2, temp);
            } else {
                char temp[2] = {input[i], '\0'};
                strcat(f3, temp);
            }
        }
    }
    comControll(f1, f2, f3);
}
