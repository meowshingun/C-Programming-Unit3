// Unit 3, Program 9 - Perform Matrix Subtraction

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], diff[10][10];
    int r, c, i, j;
    printf("Enter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            diff[i][j] = a[i][j] - b[i][j];
        }
    }
    printf("Resultant Matrix (A - B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d\t", diff[i][j]);
        }
        printf("\n");
    }
    return 0;
}
