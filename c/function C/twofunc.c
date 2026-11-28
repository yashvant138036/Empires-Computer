#include <stdio.h>

void sum(int x, int y)
{
    printf("sum of : %d\n", x + y);
}

void sub(int a, int b)
{
    printf("subtraction of : %d\n", a - b);
}
void mul(int c, int d)
{
    printf("yash of : %d\n", c * d);
}
void div(int e, int f)
{
    printf("now of : %d\n", e / f);
}

int main()
{
    sum(10, 25);
    sum(56, 78);
    sub(205, 75);
    sub(78, 10);
    mul(60, 50);
    div(4,2);
}
