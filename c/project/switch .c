#include <stdio.h>

int main(){

    int month;

    printf("enter your month numbar:");
    scanf("%d",&month);

    switch (month){
    case 1:
        printf("january..");
        break;

    case 2:
        printf("fabruary..");
        break;
    
    case 3:
        printf("march..");
        break;
    
    case 4:
        printf("April..");
        break;

    case 5:
        printf("may..");
        break;

    case 6:
        printf("june..");
        break;

    case 7:
        printf("july..");
        break;

    case 8:
        printf("august..");
        break;

    case 9:
        printf("september..");
        break;

    case 10:
        printf("october..");
        break;

    case 11:
        printf("november..");
        break;

    case 12:
        printf("december..");
        break;
    }
    return 0;
}