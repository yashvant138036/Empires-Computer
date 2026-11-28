#include <stdio.h>

int main(){
    int guj = 40;
    int sci = 60;
    int math =50;
    int eng =30;
    int total = guj + sci + math +eng;
    float per = (float) total/400*100;

    printf("guj marksheet : %d\n",guj);
    printf("sci marksheet : %d\n",sci);
    printf("math marksheet : %d\n",math);
    printf("eng marksheet : %d\n",eng);
    printf("total marksheet : %d\n",total);
    printf("your percentage is : %.1f ",per);
    return 0;
}   