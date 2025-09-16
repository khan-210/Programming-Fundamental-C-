#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);

  int no_of_spaces = num - 1;

  for (int i = 1; i <= num; i++) // for no rows
  {
    int a = i-1;
    for (int k = 1; k <= no_of_spaces; k++) // this loop is for no of spaces
    {
      printf(" ");
    }
    no_of_spaces--;

    for (int j = 1; j <= i; j++) // for no of column
    {
      printf("%d", j);
    }

    for (int l = 1; l <= i - 1; l++)//this loop is for extra things
    {
      printf("%d",a);
      a--;
    }
      printf("\n");
  }
  return 0;
}