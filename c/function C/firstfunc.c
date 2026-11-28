#include <stdio.h>

void sum(int x, int y)
{
    printf("sum of : %d\n", x + y);
}

void sub(int a,int b){
    printf("subtraction of : %d\n",a-b);
}
int main()
{
    sum(10, 25);
    sum(56,78);
    sub(205,75);
    sub(78,10);
}
