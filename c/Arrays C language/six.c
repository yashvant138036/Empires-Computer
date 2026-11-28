#include <stdio.h>

int main()
{
  int a[] = {1,2,3,4,5};
  int i;
  int length = sizeof(a)/sizeof(a[0]);
  for(i = 0;i < length;i++){
    printf("%d\n",a[i]);
  }

  return 0;
}