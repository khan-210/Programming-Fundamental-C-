#include <stdio.h>

int main ()
{
  int num;
  printf("enter a number: ");
  scanf("%d",&num);
  if (num > 5)
  {
    printf("number is greater than 5");
  }
 else {
  printf("not greater than 5");
 }
  return 0;
}