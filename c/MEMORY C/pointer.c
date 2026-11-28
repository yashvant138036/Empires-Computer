#include <stdio.h>

int main(){
    int a = 20, *ptr, **pptr;
    ptr = &a;
    pptr = &ptr;


    // int x = *(&a);

    printf("%d\n",a); //print a variable value
    printf("%d\n",ptr); //print a variable address
    printf("%d\n",*ptr); //print a variable value
    printf("%d\n",pptr); //print *ptr variable address
    printf("%d",**pptr); //print *ptr variable address


    return 0;
}