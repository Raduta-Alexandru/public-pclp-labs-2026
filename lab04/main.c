#include <stdio.h>
#include <stdlib.h>

#define N 100

void read_arr(int arr[]) {
    for(int i = 0; i < 4; i++) {
        scanf("%d", &arr[i]);
    }
}

void print_arr(int arr[], int len) {
    for(int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int find_vec(int v[], int len, int target) {
    for (int i = 0; i < len; i++) {
        if (v[i] == target) {
            return i;
        }
    }
    return -1;
}

void sort_vec(int v[], int len) {
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < len - 1; j++) {
            if (v[j] > v[j + 1]) {
                int tmp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = tmp;
            }
        }
    }
}

int binary_search(int v[], int len, int target) {
    int left = 0;
    int right = len - 1;
    int middle;
    while (!(left > right)) {
        middle = (left + right) / 2;
        if (v[middle] == target) {
            return middle;
        } else if (v[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    return -1;
}

int compar_int(const void* a, const void* b) {
    int num1 = *(int *)a;
    int num2 = *(int *)b;
    return num1 - num2;
}

int main() {
    int arr[N] = {9};
    print_arr(arr, 4);
    int arr2[] = {5, 6, 7, 8};
    print_arr(arr2, 4);

    int mat[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    int mat3[2][2][2] = {{{1, 2}, {3, 4}}, {{5, 6}, {7, 8}}};

    int v[10] = {-5, 13, 0, 9, -7, 12, 5, -1, 6, 2};
    print_arr(v, 10);
    int pos = find_vec(v, 10, 13);
    printf("%d\n", pos);
    pos = find_vec(v, 10, 14);
    printf("%d\n", pos);
    //sort_vec(v, 10);
    qsort(v, 10, sizeof(int), compar_int);
    print_arr(v, 10);
    pos = binary_search(v, 10, 13);
    printf("%d\n", pos);
    pos = binary_search(v, 10, -5);
    printf("%d\n", pos);
    pos = binary_search(v, 10, 14);
    printf("%d\n", pos);

    int mat2[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            mat2[i][j] = 9 - i * 3 - j;
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }

    int sum_mat[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sum_mat[i][j] = mat[i][j] + mat2[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", sum_mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}