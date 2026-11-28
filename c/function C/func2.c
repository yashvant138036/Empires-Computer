#include <stdio.h>

void username()
{
    printf("Hello Yashwant is Here.....\n");
}

void sum(int a, int b)
{
    int c = a + b;
    printf("Sum of %d\n", c);
}

int main()
{
    username();

    int a = 5, b = 25, c;

    c = a + b;
    printf("%d \n", c);
    

    username();
    sum(25,33);
    sum(86,48);
    

    return 0;
}