#include <stdio.h>

int main()
{
  int a;
  printf("enter a number :");
  scanf("%d", &a);

  if (a % 5 == 0)
  {
    if (a % 3 == 0)
    {
      printf("it is divisible by 5 and three");
    }
    else
    {
      printf("the number is not divisble by five and three");
    }
  }
  else
  {
    printf("it is not divisible by 5  and three");
  }

  return 0;
}