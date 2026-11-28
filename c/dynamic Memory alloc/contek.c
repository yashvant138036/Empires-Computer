#include <stdio.h>
#include <stdlib.h>

struct Contact
{
    char name[50];
    long long mobile;
};

int main()
{
    int n, i;
    struct Contact *ptr;

    printf("Enter Number of Contacts: ");
    scanf("%d", &n);

    ptr = (struct Contact *)malloc(n * sizeof(struct Contact));

    if (ptr == NULL)
    {
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Contact %d Details\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", ptr[i].name);

        printf("Enter Mobile Number: ");
        scanf("%lld", &ptr[i].mobile);
    }

    printf("\n===== CONTACT BOOK =====\n");

    for(i = 0; i < n; i++)
    {
        printf("\nContact %d\n", i + 1);
        printf("Name   : %s\n", ptr[i].name);
        printf("Mobile : %lld\n", ptr[i].mobile);
    }

    free(ptr);

    printf("\nMemory Released Successfully.\n");

    return 0;
}