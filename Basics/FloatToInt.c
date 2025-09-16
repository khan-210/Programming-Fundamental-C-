#include <stdio.h>
int main()
{
   float x;
  printf("please enter any decimal number ");
  scanf ("%f",&x);
  printf ("The number you enter is : %f",x);
  printf("\n");
  int y=x;
  printf ("The integer part of the number is : %d",y);
  printf("\n");
  float z= x-y;
  printf ("The decimal part of the number is : %f",z);
  return 0;
}