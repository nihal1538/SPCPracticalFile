#include <stdio.h>

int main() {
    FILE *fp;
    char name[50];
    int marks;

    fp = fopen("student_data.txt", "w");
    if (fp == NULL) return 1;
    fprintf(fp, "Nihal 95\n");
    fclose(fp);

    fp = fopen("student_data.txt", "r");
    if (fp == NULL) return 1;
    fscanf(fp, "%s %d", name, &marks);
    printf("Read from file -> Name: %s, Marks: %d\n", name, marks);
    fclose(fp);
    return 0;
}
