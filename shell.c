#include "shell.h"
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

#define VERSION "xorsh version 0.01"

char command[50];

void version(){
    if (strcmp(command, "--version") == 0 || strcmp(command, "-v") == 0) {
        fputs(VERSION"\n", stdout);
    }
}

void help(){
    if (strcmp(command, "--help") == 0 || strcmp(command, "-h") == 0) {
        fputs("usage: xorsh    [-h | --help] [--exit] [-v | --version] [clear] \n",stdout);
    }
}

void quit(){
    if (strcmp(command, "exit") == 0) {
        fputs("bye!\n", stdout);
        exit(0);
    }
}

void clear(){
    if (strcmp(command, "clear") == 0) {
        printf("\033[H\033[J");
}
}

void shell(){
    while (1) {
        printf("xorsh> ");
        fgets(command, sizeof(command), stdin);
        command[ strlen(command) - 1 ] = '\0';

        quit();
        help();
        version();
        clear();
    }
}

