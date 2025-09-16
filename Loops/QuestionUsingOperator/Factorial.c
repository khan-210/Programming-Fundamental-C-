#include <stdio.h>

int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);

  int factorial = 1;
  for (int i = 1; i <= num; i++)
  {
    factorial =  i*factorial;
    printf("The factorial  %d is  :%d \n",i,factorial);
  }
  

  return 0;
}