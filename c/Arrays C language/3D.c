#include<stdio.h>

int main(){
    int A[2][3][4]={
        {
            {1,2,3,4},
            {5,6,7,8},
            {9,10,11,12}
        },
        {
            {13,14,15,16},
            {17,18,19,20},
            {21,22,23,24}
        }
    };

    int B = sizeof(A) / sizeof(A[0]);
    int C = sizeof(A[0]) / sizeof(A[0][0]);
    int D = sizeof(A[0][0]) / sizeof(A[0][0][0]);


    for(int i = 0;i < B;i++){
        for(int j = 0;j < C;j++){
            for(int k = 0;k < D;k++){
                printf("%d\n",A[i][j][k]);
            }
        }
    }


    printf("%d",A[0][1][1]);
    return 0;
}