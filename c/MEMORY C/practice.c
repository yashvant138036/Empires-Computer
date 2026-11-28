#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30};

    int *ptr = arr;

    for(int i = 0; i < 3; i++) {
        printf("Value = %d, Address = %d\n",
               *(ptr + i), (ptr + i));
    }

    return 0;
}