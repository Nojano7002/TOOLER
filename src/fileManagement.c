// This file contains all the functions that manage files/folders.

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "../header/fileManagement.h"

extern void YN(char *fileName) { // da cambiare il nome
    char a[5] = {'\0'};
    int c = 1;
    while (c) {
        printf("(y/n)> ");
        if (fgets(a, 5, stdin) == NULL) {
            printf("Error, choose \"y\" or \"n\"\n");
        }
        a[strcspn(a, "\n")] = 0;

        if (strcmp(a, "y") == 0) {
            c = 0;
            FILE *file = fopen(fileName, "w");
            if (file == NULL) {
                printf("Errore!\n");
            } else {
                printf("File created, without a custom name!\n");
                fclose(file);
            }

        } else if (strcmp(a, "n") == 0) {
            printf("operation cancelled\n");
            c = 0;
        } else {
            printf("Error, choose \"y\" or \"n\"\n");
        }
    }

}

//This function creates the text file in the current folder.
void cFile(char *f2) {

    if (f2[0] == '\0') {
        // a file named "file.txt", which is created if the user does not choose a name
        if (access("file.txt", F_OK) == 0) {
            printf("Error: a file named \"file.txt\" already exists. Do you want to overwrite the file? This will delete the existing content\n");
            YN("file.txt");
        } else {
            FILE *file = fopen("file.txt", "w");

            if (file == NULL) {
                printf("Errore!\n");
            } else {
                printf("File created, without a custom name!\n");
                fclose(file);
            }
        }

    // file with a name chosen by the user
    } else {
        char temp[100] = {'\0'};
        strcat(temp, f2);
        if (access(f2, F_OK) == 0) {
            printf("Error: a file named \"%s\" already exists. Do you want to overwrite the file? This will delete the existing content\n", f2);
            YN(f2);
        } else {
            FILE *file = fopen(temp, "w");

            if (file == NULL) {
                printf("Error!\n");
            } else {
                printf("File creato!\n");

                fclose(file);
            }
        }
    }
}

// this function removes ONLY a selected file
void rFile(char *f2) {

    if (f2[0] == '\0') {
        printf("Error, file \"%s\" don't exist\n", f2);
    } else {
        char temp[100] = {'\0'};
        strcat(temp, f2);
        if (access(temp, F_OK) == 0) {
            printf("The file \"%s\" exists; do you want to delete it?\n", f2);
            int c = 1;
            char r[5];
            while (c) {
                printf("(y/n)> ");

                if (fgets(r, 5, stdin) == NULL) {
                    printf("Error\n");
                }
                r[strcspn(r, "\n")] = 0;

                if (strcmp(r, "y") == 0) {
                    unlink(f2);
                    c = 0;
                } else if (strcmp(r, "n") == 0) {
                    printf("operation cancelled\n");
                    c = 0;
                } else {
                    printf("Error, choose \"y\" or \"n\"\n");
                }
            }
        }
    }

}
