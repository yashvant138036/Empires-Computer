#include<stdio.h>

int main(){
    char name[20];
    printf("enter student name :");
    scanf("%s",&name);
    int guj,sci,math,eng,total;
    printf("enter guj mark :");
    scanf("%d",&guj);
    printf("enter sci mark :");
    scanf("%d",&sci);
    printf("enter math mark :");
    scanf("%d",&math);
    printf("enter eng mark :");
    scanf("%d",&eng);
    

    total = guj + sci + math + eng;
    float per=(float) total/400*100;
    float avg = total/4;
    
    
    
   
printf("=====================================\n\n");
    printf("Your name is  %s\n",name);
    printf("your guj mark %d\n",guj);
    printf("your sci mark  %d\n",sci);
    printf("your math mark  %d\n",math);
    printf("your eng mark  %d\n",eng);
    printf("your total %d\n",total);
    printf("your average mark %.1f\n",avg);
    printf("your percentage %.2f\n",per);

    if(guj>=33 && sci >= 33 && math >=33 && eng >=33){
        printf("Congratution You Passed..");
    }else{
        printf("Sorry you are fail in exam....!");
    }

    if(avg >= 70)
    {
        printf("your gred is A...");
    }else if(avg >= 65){
        printf("your gred is B...");
    }else if(avg >= 45){
        printf("your gred is c...");
    }else if(avg >= 33){
        printf("your gred is D...");
    }else{
        printf("enter can not gred...");
    }
    return 0;
}
