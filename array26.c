#include <stdio.h>

int main() {
    // 1. Declaring array
    int arr[5];

    // 2. Initializing array (taking input)
    int i;
    printf("Enter 5 elements:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Accessing & Printing array elements
    printf("Array elements are:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);   // accessing using index
    }

    return 0;
}