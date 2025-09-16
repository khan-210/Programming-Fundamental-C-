#include <stdio.h>
int main()
{
  int row;
  printf("enter the no of rows : ");
  scanf("%d",&row);

  int column;
  printf("enter the no of column : ");
  scanf("%d",&column);

  for(int i = 1; i <= row; i++)
  {
    for(int j = 1; j <= column; j++)
    {
      if(j == 1 ||i == 1 || j == column || i == row)
      printf("*");
      else 
      printf(" ");
    }
    printf("\n");
  }
  return 0;
} 