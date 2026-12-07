#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
    int note[3];
    int medie;
};

int main() {
    FILE* f1 = fopen("info.bin", "rb");
    if (f1 == NULL) {
        exit(1);
    }
    struct Student students[3];
    fread(students, sizeof(struct Student), 3, f1);
    fclose(f1);
    for (int i = 0; i < 3; i++) {
        printf("Studentul %d are notele %d %d %d si media %d\n",
            students[i].id, students[i].note[0], students[i].note[1],
            students[i].note[2], students[i].medie);
    }
    FILE* f2 = fopen("text.txt", "rt");
    if (f2 == NULL) {
        exit(1);
    }
    int numbers[100] = {0};
    int pos = 0;
    while(!feof(f2)) {
        fscanf(f2, "%d", &numbers[pos]);
        pos++;
    }
    for (int i = 0; i < pos; i++) {
        printf("%d ", numbers[i]);
    }
    fprintf(stdout, "\npos = %d\n", pos);
    fclose(f2);
    FILE *f3 = fopen("fisier_care_nu_exista", "rt");
    if (f3 == NULL) {
        perror("Eroare la deschiderea fisierului\n");
        exit(1);
    }
    return 0;
}