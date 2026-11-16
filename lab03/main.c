#include "f.h"

int main(void) {
    salut_n(3);
    int inmultire_iterativa = inmultire_iter(4, 5);
    printf("%d\n", inmultire_iterativa);
    int inmultire_recursiva = inmultire_rec(4, 5);
    printf("%d\n", inmultire_recursiva);
    salut_n(3);
    salut_n(3);
    salut_n(3);
    int n = 3;
    printf("%d\n", n);
    increment(n);
    printf("%d\n", n);
    return 0;
}