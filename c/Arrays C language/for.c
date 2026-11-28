#include <stdio.h>

int main()
{
    char i = 69;

  for (i; i >= 65; i--)
  {
    for (char j = 69; j >= i; j--)
    {
      printf("%c", i);
    }
    printf("\n");
  }
  return 0;
}