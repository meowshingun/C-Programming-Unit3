// Unit 3, Program 2 - Memory Representation of a 1D Array (Size and Address of Elements)

#include <stdio.h>

int main() {
    int arr[4] = {11, 22, 33, 44};
    int i;
    printf("Size of one element = %d bytes\n", (int)sizeof(arr[0]));
    printf("Size of whole array = %d bytes\n", (int)sizeof(arr));
    for (i = 0; i < 4; i++) {
        printf("arr[%d] = %d, address = %p\n", i, arr[i], (void *)&arr[i]);
    }
    return 0;
}
