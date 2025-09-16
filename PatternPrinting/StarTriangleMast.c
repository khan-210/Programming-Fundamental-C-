#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);

  for (int i = 1; i <= num; i++)
  {
    for (int j = 1; j <= num - i; j++)// for spaces only  
    {
      printf(" ");
    }
    for (int k = 1; k <= i; k++)
    {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}