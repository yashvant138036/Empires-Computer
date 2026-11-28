#include <stdio.h>

struct Student
{
    char name[20];
    int rollNo;
    int paython, java, c;
    int total;
    float percentage;
};

int main()
{
    struct Student s1 = {"Yashvant", 101, 85, 90, 80};
    struct Student s2 = {"Rahul", 102, 75, 88, 92};

    s1.total = s1.paython + s1.java + s1.c;
    s1.percentage = (float)s1.total / 300 *100;

    printf("----- STUDENT 1 -----\n");
    printf("Name : %s\n", s1.name);
    printf("Roll No : %d\n", s1.rollNo);
    printf("sub : %d\n", s1.paython);
    printf("sub  : %d\n", s1.java);
    printf("sub : %d\n", s1.c);
    printf("Total : %d\n", s1.total);
    printf("Percentage : %.2f%%\n\n", s1.percentage);

    s2.total = s2.paython + s2.java + s2.c;
    s2.percentage = (float)s2.total/300*100;

    printf("----- STUDENT 2 -----\n");
    printf("Name : %s\n", s2.name);
    printf("Roll No : %d\n", s2.rollNo);
    printf("sub : %d\n", s2.paython);
    printf("sub : %d\n", s2.java);
     printf("sub : %d\n", s2.c);
    printf("Total : %d\n", s2.total);
    printf("Percentage : %.2f%%\n", s2.percentage);

    return 0;
}