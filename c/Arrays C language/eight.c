#include <stdio.h>

int main(){
    int arr[] = {5,6,3,10};
    int n = sizeof(arr)/sizeof(arr[0]);
    int res = arr[0];

    for(int i = 0; i < n; i++){
        if(res > arr[i])
        res = arr[i];
    }
    printf("Array Element: ");
    for (int i = 0; i < n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    printf("the minimum value of the array is: %d",res);

    return 0;
}