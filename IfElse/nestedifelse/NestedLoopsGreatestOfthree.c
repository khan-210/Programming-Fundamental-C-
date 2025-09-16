#include <stdio.h>

int main()
{
  int a;
  printf("enter a first number");
  scanf("%d", &a);

  int b;
  printf("enter a second number");
  scanf("%d", &b);
  int c;
  printf("enter a third number");
  scanf("%d", &c);

  if (a > b)
  {
    if (a > c)
    {
      printf("%d is older", a);
    }
    else
    {
      printf("%d is older", c);
    }
  }
  else
  {
    if (b > a)
    {
      if (b > c)
      {
        printf("%d is the older", b);
      }
      else
      {
        printf("%d is older", c);
      }
    }
  }

  return 0;
}