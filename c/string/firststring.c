#include <stdio.h>
#include <string.h>
 int main(){
    char name[] = "Yashwant";
    char surname[] = "Prajapati";

    strcat(name,surname);

    printf("%s",name);
    printf("%zu",strlen(name));
    return 0;
 }