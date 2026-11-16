#include <stdlib.h>
#include <stdio.h>

int **alocare_matrice_2D(int n) {
    int **mat = malloc(n * sizeof(int *));
    if (mat == NULL) {
        printf("Alocarea a esuat!\n");
        return NULL;
    }
    for (int i = 0; i < n; i++) {
        mat[i] = malloc(n * sizeof(int));
        if (mat[i] == NULL) {
            printf("Alocarea a esuat!\n");
            for (int j = 0; j < i; j++) {
                free(mat[j]);
            }
            free(mat);
            return NULL;
        }
    }
    return mat;
}

int ***alocare_matrice_3D(int n) {
    return NULL;
}