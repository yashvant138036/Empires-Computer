#include <stdio.h>
int main(){

    int user , pass;
    printf("enter your username : ");
    scanf("%d",&user);

    printf("enter your password : ");
    scanf("%d",&pass);
    
    if(user == 1122 && pass == 123){
        printf("Welcome To Dashboard...");
    } else{
        printf(" invalid username and Password...!");
    }

    return 0;
}