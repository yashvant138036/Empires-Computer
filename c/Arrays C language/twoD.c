#include <stdio.h>

int main() {
    int k[4][4] = {{1,2,3,4},{5,6,7,8}};

    int A = sizeof(k) / sizeof(k[0]);     
    int B = sizeof(k[0]) / sizeof(k[0][0]); 

    for(int i = 0; i < A; i++) {
        for(int j = 0; j < B; j++) {
            if(k[i][j] != 0) {
                printf("%d\n", k[i][j]);
            }
        }
    }

    return 0;
}