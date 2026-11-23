#include <stdio.h>
#include <string.h>

enum serie {
    CA,
    CB,
    CC,
    CD,
};

typedef struct student TStudent;

struct student {
    char *nume;
    float medie;
    int grupa;
    enum serie serie;
};

union u {
    char c;
    short s;
    int i;
};

struct s1 {
    char c1;
    long l1;
    int i1;
    long l2;
    short s1;
};

struct s2 {
    int i1;
    short s1;
    char c1;
    long l1, l2;
};

int main() {
    TStudent s = {strdup("Matei"), 9.99, 311, CD};
    printf("%s %f %d %d\n", s.nume, s.medie, s.grupa, s.serie);
    union u u;
    u.i = 0xAABBCCDD;
    printf("%x ", u.i);
    printf("%hx ", u.s);
    printf("%hhx\n", u.c);
    u.s = 0xEEFF;
    printf("%x ", u.i);
    printf("%hx ", u.s);
    printf("%hhx\n", u.c);
    u.c = 0x99;
    printf("%x ", u.i);
    printf("%hx ", u.s);
    printf("%hhx\n", u.c);
    TStudent *stud = &s;
    printf("%s\n", stud->nume);
    printf("%s\n", (*stud).nume);
    printf("%zu\n", sizeof(struct s1));
    printf("%zu\n", sizeof(struct s2));
    return 0;
}
