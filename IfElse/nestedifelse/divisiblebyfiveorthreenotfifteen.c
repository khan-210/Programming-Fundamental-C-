#include <stdio.h>
int main()
{
  int num;
  printf("enter a number : ");
  scanf("%d", &num);
  // first way of write the program

  //   if (num % 5 == 0 || num % 3 == 0)
  //   {
  //     if (num % 15 != 0)
  //     {
  //       printf("the number is divible by five or three but not divible by 15");
  //     }
  //     else
  //     {

  //       printf("the  number is divisible by fifteen");
  //     }
  //   }
  //   else
  // {
  //    printf("it is not not divisible by 5 or 3");
  //  }

  // second way of write the program

  if ((num % 5 == 0 || num % 3 == 0) && num % 15 != 0)
  {
    printf("The number is  divisible by five or three but not fifteen");
  }
  else
  {
    printf("not match the condition");
  }

  return 0;
}