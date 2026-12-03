#include <stdio.h>

int main() {
    int r1, c1, r2, c2, a[10][10], b[10][10], res[10][10] = {0};
    printf("Enter rows & cols of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows & cols of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 1;
    }

    printf("Enter Matrix A:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) 
        scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) 
        scanf("%d", &b[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                res[i][j] += a[i][k] * b[k][j];

    printf("Product Matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) 
        printf("%d\t", res[i][j]);
        printf("\n");
    }
    return 0;
}
