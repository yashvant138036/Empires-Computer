#include <stdio.h>
int main(){
    FILE *fptr,*fapn,*fred;
    fptr = fopen("demo.txt","w");
    fprintf(fptr,"C Language is populer language");
    fclose(fptr);

    fapn = fopen("demo.txt","a");
    fprintf(fapn,"\nyes c is very good languge");
    fclose(fapn);

    fred = fopen("demo.txt","r");
    char data[100];
    fgets(data,100,fred);
    printf("%s",data);
    fclose(fred);
    
    return 0;
}