#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;  // Pointer declaration

    ptr = arr; // arr মানে &arr[0] → প্রথম element এর address

    printf("Array elements using pointer:\n");

    // Traverse with pointer
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] = %d (Address: %p)\n", i, *(ptr + i), (ptr + i));
    }

    return 0;
}
