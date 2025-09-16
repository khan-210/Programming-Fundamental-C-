#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);
  int no_of_star = 1;
  for (int i = 1; i <= num; i++)
  {
    for (int j = 1; j <= num-i; j++)
    {
      printf(" ");
    }
    for (int k = 1; k <= no_of_star; k++)
    {
      printf("*");
    }
    no_of_star = no_of_star + 2;
    printf("\n");
  }
  return 0;
}