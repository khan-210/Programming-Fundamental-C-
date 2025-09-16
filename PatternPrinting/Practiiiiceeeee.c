#include <stdio.h>
int main()
{
  int num;
  printf("enter a number : ");
  scanf("%d", &num);
  int count = 0;
  while (num != 0)
  {
    num = num / 10;

    count++;
  }
  printf("The num of digits is :%d ", count);

  return 0;
}