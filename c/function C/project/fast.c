#include <stdio.h>

void sum(int a, int b)
{
    int 
    c = a + b;
    printf("number = %d", c);
}

int main()
{
    int a, b;

    printf("enter a number:");
    scanf("%d", &a);

    printf("enter a number:");
    scanf("%d", &b);

    sum(a, b);
    sum(5,6);

    return 0;
}