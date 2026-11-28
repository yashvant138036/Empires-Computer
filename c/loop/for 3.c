#include <stdio.h>

int main()
{
    int i =1;

  for(i ; i<=5;i++)
  {
    for(int j = 5; j>=i; j--)
    {
        printf("%d",j);
    }
    printf("\n");
  }
    return 0;
}