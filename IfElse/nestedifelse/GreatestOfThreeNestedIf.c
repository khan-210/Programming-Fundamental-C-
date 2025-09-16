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
      printf("%d is the greatest", a);
    }
  }
  if (b > a)
  {
    if (b > c)
    {
      printf("%d is the greatest", b);
    }
  }
  if (c > a)
  {
    if (c > b)
    {
      printf("%d is the greatest", c);
    }
  }

  return 0;
}