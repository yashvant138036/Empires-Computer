#include <stdio.h>

int main()
{
    char i =65;

  for(i ; i<=69;i++)
  {
    for(char j = 69; j>=i; j--)
    {
        printf("%c",j);
    }
    printf("\n");
  }


    return 0;
}