#include <stdio.h>

int main() {
    char name[50];
    int age;
    float cgpa;

    printf("Enter your name: ");
    scanf(" %[^\n]", name);
    printf("Enter your age and target CGPA: ");
    scanf("%d %f", &age, &cgpa);

    printf("\n--- Student Profile ---\n");
    printf("Name : %s\nAge  : %d\nCGPA : %.2f\n", name, age, cgpa);
    return 0;
}
