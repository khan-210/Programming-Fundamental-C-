#include <stdio.h>

int main()
{
  int num;
  printf("enter a number: ");
  scanf("%d", &num);

  int reverse = 0;
  int lastdigit;

  while (num != 0)
  {
    lastdigit = num % 10;
    reverse = reverse * 10;
    reverse = reverse + (num % 10);
    num = num / 10;
  }
  printf("The reverse of a num is :%d", reverse);

  return 0;
}