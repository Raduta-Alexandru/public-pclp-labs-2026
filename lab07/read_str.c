#include <stdio.h>
#include <stdlib.h>

int main() {
    int size = 1;
    int pos = 0;
    char *str = malloc(size);
    if (str == NULL) {
        return -1;
    }
    char c;
    do {
        c = getchar();
        str[pos] = c;
        pos++;
        if (pos >= size) {
            char *tmp = realloc(str, 2 * size);
            if (tmp == NULL) {
                free(str);
                return -1;
            }
            size *= 2;
            str = tmp;
        }
    } while(c != '\n');
    str[pos] = '\0';
    int len = pos;
    printf("%s", str);
    printf("%d\n%d\n", len, size);
    free(str);
}
