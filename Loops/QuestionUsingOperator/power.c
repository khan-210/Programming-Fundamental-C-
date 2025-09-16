#include <stdio.h>

int main()
{
  int a;
  printf("enter a base number : ");
  scanf("%d",&a);
  int b;
  printf("enter a power  number : ");
  scanf("%d",&b);
  int power = 1;
  for (int i = 1;i<=b;i++)
  {
    power = power * a;
  }
  printf(" %d raised to the  power is %d is : %d",a,b,power);

  return 0;
}