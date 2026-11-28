#include<stdio.h>

int main(){
    char name[20];
    int guj,eng,math,sci;
    
    printf(" enter your name:");
    scanf("%s",&name);
    printf(" enter your guj mark:");
    scanf("%d",&guj);
    printf(" enter your eng mark:");
    scanf("%d",&eng);
    printf(" enter your math mark:");
    scanf("%d",&math);
    printf(" enetr your sci mark:");
    scanf("%d",&sci);
    
    printf("======================================================\n\n\n");

    printf(" your name is:%s\n",name);
    printf(" your guj mark is:%d\n",guj);
    printf(" your eng mark is:%d\n",eng);
    printf(" your math mark is:%d\n",math);
    printf(" your sci mark is:%d\n",sci);

    int total = guj + eng + math + sci;
    printf(" your total is:%d\n",total);
    
    float avg = total/4;
    printf(" your avg is:%f\n",avg);

    float per = (float) total/400*100;
    printf(" your presentes is:%f\n",per);

    if(per > 70){
        printf("your gred is A");
    }else if(per > 60){
        printf("your gred is B");
    }else if(per > 50){
        printf("your gred is C");
    }else if(per > 33){
        printf("your gred is D");
    }else{
        printf("your gred is not valid");
    }
    
    return 0;
}