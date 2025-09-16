#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);
  int num_in_line = 1;

  for(int i = 1; i <= num; i++)
  {
    int a = 1;
    for(int j = 1; j <= num - i; j++)
    {
      printf(" ");
    }
    for (int k = 1; k <= num_in_line; k++)
    {
      printf("%d",a);
      a++;
    }
    num_in_line = num_in_line + 2;
    printf("\n");
  }
  return 0;
}