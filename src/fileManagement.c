// This file contains all the functions that manage files.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "../header/fileManagement.h"

extern void YN(char *fileName) {
    int c = 1;
    size_t size = 0;
    char *resp = NULL;

    while (c) {
        printf("(y/n)> ");
        if (getline(&resp, &size, stdin) != -1) {
            resp[strcspn(resp, "\n")] = '\0';

            if (strcmp(resp, "y") == 0) {
                c = 0;
                FILE *file = fopen(fileName, "w");
                if (file == NULL) {
                    printf("Errore!\n");
                } else {
                    printf("File created, without a custom name!\n");
                    fclose(file);
                }
            } else if (strcmp(resp, "n") == 0) {
                printf("operation cancelled\n");
                c = 0;
            } else {
                printf("Error, choose \"y\" or \"n\"\n");
            }
        } else {
            printf("Error\n");
            break;
        }

    }
    free(resp);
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
            size_t size = 0;
            char *rresp = NULL;
            while (c) {
                printf("(y/n)> ");

                if (getline(&rresp, &size, stdin) != -1) {

                    rresp[strcspn(rresp, "\n")] = 0;

                    if (strcmp(rresp, "y") == 0) {
                        unlink(f2);
                        c = 0;
                    } else if (strcmp(rresp, "n") == 0) {
                        printf("operation cancelled\n");
                        break;
                    } else {
                        printf("Error, choose \"y\" or \"n\"\n");
                    }
                }
                free(rresp);
            }
        }
    }
}
