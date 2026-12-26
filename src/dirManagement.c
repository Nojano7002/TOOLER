#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <dirent.h>
#include <unistd.h>
#include "../header/dirManagement.h"


extern void contrlDir(char *f3) {
    DIR *dir = opendir(f3);

    if (dir == NULL) {
        perror("opendir");
    } else {
        struct dirent *elemento;

        printf("File:\n");
        while ((elemento = readdir(dir)) != NULL) {
            printf("%s\n", elemento->d_name);
        }

        closedir(dir);
    }
}

void dirMan(char *f2, char *f3) {

    switch (f2[0]) {
        case 'm':
            if (mkdir(f3, S_IRWXU | S_IRWXG | S_IROTH | S_IXOTH) == -1) {
                printf("Error, the folder \"%s\" already exists\n", f3);
            } else
                printf("Dir %s created\n", f3);
            break;

        case 'r':
            if (rmdir(f3) == -1) {
                printf("Error, the folder \"%s\" don't exists\n", f3);
            } else
                printf("Dir %s eliminated\n", f3);
            break;

        case 's':
            contrlDir(f3);
            break;

        case '\0':
            printf("Error, no option select\n");
            break;

        default:
            printf("idk bro\n");
    }
}
