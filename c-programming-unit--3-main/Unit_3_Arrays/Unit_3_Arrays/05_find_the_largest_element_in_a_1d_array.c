// Unit 3, Program 5 - Find the Largest Element in a 1D Array

#include <stdio.h>

int main() {
    int arr[50], n, i, largest;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    printf("Largest Element = %d\n", largest);
    return 0;
}
