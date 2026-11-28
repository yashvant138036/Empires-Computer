#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *ptr[5];

    for (int i = 0; i < 5; i++)
    {
        ptr[i] = (char *)malloc(50 * sizeof(char));

        printf("Enter Student %d Name: ", i + 1);
        scanf("%49s", ptr[i]);
    }

    printf("\nStudent Names are:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%s\n", ptr[i]);
        free(ptr[i]);
    }

    return 0;
}