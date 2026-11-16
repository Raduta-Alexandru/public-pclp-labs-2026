#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int *array_init(int len) {
    int *v = malloc(len * sizeof(int));
    if (v == NULL) {
        printf("Alocarea nu a functionat\n");
        return NULL;
    }
    for (int i = 0; i < len; i++) {
        scanf("%d", &v[i]);
    }
    return v;
}

int main() {
    int size = 10;
    int *v = array_init(size);
    for (int i = 0; i < size; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    void *tmp = realloc(v, 2 * size);
    if (tmp == NULL) {
        // nu a functionat
        free(v);
    } else {
        v = tmp;
        size *= 2;
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", v[i]);
    }
    int *p = calloc(100, sizeof(int));
    free(v);
    return 0;
}