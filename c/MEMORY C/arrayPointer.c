#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 54, 58, 63};
    int *ptr = &arr[4];

    printf("%d\n", ptr);
    printf("%d", *ptr);
    return 0;
}