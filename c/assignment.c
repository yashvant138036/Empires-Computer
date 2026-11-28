#include <stdio.h>

int main(){
    int a ,b;
    printf("enter the value:");
    scanf("%d",&a);
    printf("enter the value:");
    scanf("%d",&b);
    
    a+=b;
    printf("enter the number:%d\n",a);
    a-=b;
    printf("enter the number:%d\n",a);
    a*=b;
    printf("enter the number:%d\n",a);
    a/=b;
    printf("enter the number:%d\n",a);
    return 0;
}