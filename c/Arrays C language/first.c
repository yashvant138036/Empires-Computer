#include <stdio.h>

int main()
{
  char i = 65;

  for (i; i <= 69; i++)
  {
    for (char j = 65; j <= i; j++)
    {
      printf("%c", i);
    }
    printf("\n");
  }
  return 0;
}