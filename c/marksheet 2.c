#include <stdio.h>

int main(){
    int guj = 60;
    int math = 70;
    int eng = 60;
    int sci = 50;
    int total = guj + math + eng + sci;
    float per = (float) total/400*100;

    printf("guj mark : %d\n",guj);
    printf("math mark : %d\n",math);
    printf("eng mark : %d\n",eng);
    printf("sci mark : %d\n",sci);
    printf("total mark : %d\n",total);
    printf("your percentage : %f",per);

    return 0;
}