#include <stdio.h>
int main()
{
  int num1;
  printf("enter a first  number : ");
  scanf("%d", &num1);

  int num2;
  printf("enter a second number : ");
  scanf("%d", &num2);

  int num3;
  printf("enter a third number : ");
  scanf("%d", &num3);
  
  int num4;
  printf("enter a third number : ");
  scanf("%d", &num4);

  if (num1 > num2 && num1 > num3 && num1 > num4)
  {
    printf("%d  is greatest", num1);
  }
  else if (num2 > num1 && num2 > num3 && num2 > num4)
  {
    printf("%d is greatest", num2);
  }
  else if (num3 > num2 && num3 > num1 && num3 > num4)
  {
    printf("%d is the greatest", num3);
  }
  else
  {
    printf("%d is greatest", num4);
  }

  return 0;
}