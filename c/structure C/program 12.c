#include<stdio.h>
#include<conio.h>

struct student
{
    int rollno;
    char name[20];
    float marks;
};

void main()
{
    struct student s1;

    printf("enter the namber :");
    scanf("%d",s1.rollno");

    printf("entr your name :");
    scanf("%s",s1.name);

    printf("enter your marks :");
    scanf("%f",s1.marks);
}
