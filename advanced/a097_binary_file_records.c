/*
Problem 097: Write and read student records using a binary file.
*/
#include <stdio.h>

struct Student { int roll; char name[30]; float marks; };

int main(void) {
    struct Student s = {1, "Alice", 91.5f}, r;
    FILE *fp = fopen("students.dat", "wb");
    if (!fp) return 1;
    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);
    fp = fopen("students.dat", "rb");
    if (!fp) return 1;
    fread(&r, sizeof(r), 1, fp);
    fclose(fp);
    printf("%d %s %.2f\n", r.roll, r.name, r.marks);
    return 0;
}
