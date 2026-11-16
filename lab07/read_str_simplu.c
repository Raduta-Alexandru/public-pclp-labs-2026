#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char BUFFER[1000];

int main() {
    fgets(BUFFER, 999, stdin);
    char *string = malloc(strlen(BUFFER) + 1);
    strcpy(string, BUFFER);
}
