#include<stdio.h>

int main(){
    const float a = 5.0;
    printf("%.1f\n",a);
    a = 30;
    printf("%.1f",a);

    return 0;
}