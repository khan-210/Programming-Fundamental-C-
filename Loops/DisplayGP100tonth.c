#include <stdio.h>
int main()
{
  int num;
  printf("enter a number: ");
  scanf("%d", &num);
   float a=100;
  for (float i = 1; i <= num; i++)
  {
    printf("%f ", a);
   // printf ("hello world!");
    a = a / 2;
  }

  return 0;
}