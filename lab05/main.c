#include <stdio.h>

void print_arr_size(int v[]) {
    printf("%zu\n", sizeof(v));
}

void print_arr(int *v, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", i[v]);
    }
    printf("\n");
}

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    long l = 0x11223344AABBCCDD;
    char *p1 = (char *)&l;
    short *p2 = (short *)&l;
    int *p3 = (int *)&l;
    long *p4 = &l;
    printf("%p\n%p\n%p\n%p\n", p1, p2, p3, p4);
    printf("%hhx\n%hx\n%x\n%lx\n", *p1, *p2, *p3, *p4);
    printf("%zu\n%zu\n%zu\n%zu\n", sizeof(p1), sizeof(p2), sizeof(p3), sizeof(p4));
    void *p = &l;
    printf("%p\n", p);
    p = p + 1;
    printf("%p\n", p);
    p1++;
    p2++;
    p3++;
    p4++;
    printf("%p\n%p\n%p\n%p\n", p1, p2, p3, p4);
    printf("%hhx\n", *(char *)p);
    *(short *)p = 0xFFEE;
    printf("%lx\n", l);
    int v[10];
    printf("%zu\n", sizeof(v));
    print_arr_size(v);
    for (int i = 0; i < 10; i++) {
        v[i] = 10 - i;
    }
    print_arr(v, 10);

    int a = 3;
    int b = 5;
    printf("%d %d\n", a , b);
    swap(&a, &b);
    printf("%d %d\n", a , b);

    int *x, y, z;
    return 0;
}
