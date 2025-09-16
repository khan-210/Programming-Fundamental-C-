#include <stdio.h>
int main ()
{
  int num;
  printf("enter a number : ");
  scanf("%d",&num);

  if (num % 15 ==0 /*&& num % 3 ==0*/ )
  {
     printf("Yes it is divisible by 5 and 3");
  }
  else 
  {
    printf("it is not not divisible by 5 and 3");
  }
  

  return 0;
}