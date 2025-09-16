#include <stdio.h>
int main()
{
  int num;
  printf("enter a number : ");
  scanf("%d", &num);
  for (int i = 1; i <= num; i++) // no of rows
  {
    for (int j = 1; j <= i; j++) // no of column
    {
      printf("* ");
    }
    printf("\n");
  }
  return 0;
}