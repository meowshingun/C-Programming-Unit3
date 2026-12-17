// Unit 3, Program 3 - Calculate the Sum of All Elements in a 1D Array

#include <stdio.h>

int main() {
    int arr[50], n, i, sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("Sum of all array elements = %d\n", sum);
    return 0;
}
