#include <stdio.h>

int main() {
    // tip nume; {= valoare;}
    char c1 = 'A'; // 0 - 255 / -128 - 127 // 8 biti
    signed char c2 = -3;
    unsigned char c3 = 200;

    short s = 400; // 16 biti

    int i = -1000; // 32 biti

    long l = 60000; // 64 biti

    float f = 3.14f; // 32 biti

    double d = 1.61; // 64 biti

    printf("c1 = %c\n", c1);
    printf("c2 = %hhd\n", c2);
    printf("c3 = %hhu\n", c3);
    printf("s = %hd\n", s);
    printf("i = %d\n", i);
    printf("l = %ld\n", l);
    printf("f = %f\n", f);
    printf("d = %lf\n", d);

    // if (conditie1) {
    //  cod
    //}

    // if (conditie2){
    // branch 1
    //} else {
    // branch 2
    //}

    printf("======IF-1======\n");

    if (4 > 5) {
        printf("4 este mai mare decat 5\n");
    }

    printf("======IF-2======\n");

    if (4 == 5) {
        printf("4 este egal cu 5\n");
    } else {
        printf("4 nu este egal cu 5\n");
    }

    int a, b, c;
    a = 3;
    b = 4;
    c = 5;

    printf("======IF-3======\n");

    if (a == b) {
        printf("a=b\n");
    } else if (a == c) {
        printf("a=c\n");
    } else if (b == c) {
        printf("b=c\n");
    }

    printf("======SWITCH======\n");

    int n = 1;

    switch (n) {
        case 1:
        printf("n = 1\n");
        break;
        case 2:
        printf("n = 2\n");
        break;
        case 3:
        printf("n = 3\n");
        break;
        default:
        printf("Nu este nici 1, 2, 3\n");
    }

    int tmp = 0;

    printf("======WHILE======\n");

    while (tmp < 10) {
        printf("%d\n", tmp);
        tmp++;
        if (tmp == 3) {
            break;
        }
    }

    printf("======DO-WHILE======\n");

    tmp = 0;

    do {
        printf("%d\n", tmp);
        tmp++;
    } while(tmp < 10);

    printf("======FOR======\n");

    for (int i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            continue;
        }
        printf("i = %d\n", i);
        if (i == 8) {
            break;
        }
    }

    printf("======GOTO======\n");

    int temp = 0;
label1:
    if (!(temp < 10)) {
        printf("Sar la label2\n");
        goto label2;
    }
    printf("%d\n", temp);
    temp++;
    printf("Sar la label1\n");
    goto label1;
label2:
    printf("Exited labels 1 and 2\n");

    return 0;
}