#include <stdio.h>

int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);

  int sum = 0;
  for (int i = 1; i <=num; i++)
  {
    if (i % 2 != 0)
    sum = sum + i;
    else sum = sum - i;

  }
  // if (num%2==0)
  // {
  //   sum = -num/2; 
  // }
  // else 
  // {
  //    sum = -num/2 + num;
  // }
  //  printf ("the patten is :%d",sum);



    return 0;
}