#include <stdio.h>

int main(){
    int day;
    printf("enter your day number:");
    scanf("%d",&day);

    switch (day){
        case 1:
            printf("warking day monday..");
            break;
        
        case 2:
            printf("warking day tuesday..");
            break;

        case 3:
            printf("warking day wednesday..");
            break;

        case 4:
            printf("warking day thursday..");
            break;

        case 5:
            printf("warking day friday..");
            break;

        default:
            printf("your day is not valid..");
    }

    return 0;
}