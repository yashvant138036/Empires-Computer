#include <stdio.h>

int main(){
    int age;
    printf("enter age :");
    scanf("%d",&age);

    if (age >= 18)
    {
        printf("you can vote...");
    }else if (age == 17)
    {
        printf("you can try next year...");
    }else
    {
        printf("enter can child not vote...");

    }
    return 0;
}