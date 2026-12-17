// Unit 3, Program 7 - Declare, Initialize and Display a 2D Array (Matrix)

#include <stdio.h>

int main() {
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int i, j;
    printf("Matrix (2 x 3):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}
