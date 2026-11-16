#include "f.h"

static void salut(void) {
    printf("Hello world\n");
}

void salut_n(int n) {
    static int nr_apel;
    for (int i = 0; i < n; i++) {
        salut();
    }
    printf("Salut_n a fost apelat de: %d ori\n", nr_apel);
    nr_apel++;
}

int inmultire_iter(int a, int b) {
    int cnt = 0;
    for (int i = 0; i < b; i++) {
        cnt += a;
    }
    return cnt;
}

int inmultire_rec(int a, int b) {
    if (b == 0) {
        return 0;
    }
    if (b == 1) {
        return a;
    }
    return a + inmultire_rec(a, b - 1);
}

void increment(int x) {
    x++;
}

int log_exp(int b, int p) {
    if (p == 0) {
        return 1;
    }
    if (p == 1) {
        return b;
    }
    if (p % 2 == 0) {
        int jum = log_exp(b, p / 2);
        return jum * jum;
    }
    return b * log_exp(b, p - 1);
}
