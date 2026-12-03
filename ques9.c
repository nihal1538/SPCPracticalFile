#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5, pct;
    printf("Enter marks of 5 subjects (out of 100): ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    pct = (m1 + m2 + m3 + m4 + m5) / 5.0;
    printf("Percentage: %.2f%% | Grade: ", pct);

    if (pct >= 90) printf("O (Outstanding)\n");
    else if (pct >= 80) printf("A+\n");
    else if (pct >= 70) printf("A\n");
    else if (pct >= 60) printf("B\n");
    else if (pct >= 50) printf("C\n");
    else printf("F (Fail)\n");

    return 0;
}
