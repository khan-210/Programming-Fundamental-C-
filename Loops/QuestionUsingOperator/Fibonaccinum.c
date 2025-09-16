#include <stdio.h>

int main()
{
  int num;
  printf ("enter a number : ");
  scanf("%d",&num);
  int  a = 1;
  int b = 1;
  int sum =  1 ;
  for (int i = 1;i<=num -2;i++)
  {
    sum = a+b;
    a = b;
    b = sum;
    
  printf("the %dth  fabonacci num is %d \n",num,sum);
  }
  //half question unsolved

  return 0;
} 