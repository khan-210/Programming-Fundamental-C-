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
  if (num1 > num2 && num1 > num3)
  {
    printf("%d  is greatest",num1);
  }
  else if (num2 > num1 && num2 > num3)
  {
    printf("%d is greatest",num2);
  }
  else
  {
    printf("%d is greatest",num3);
  }

  return 0;
}