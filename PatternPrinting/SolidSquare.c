#include <stdio.h>

int main()
{
  int row;
  printf("enter the number of rows : ");
  scanf("%d", &row);

  int column;
  printf("enter the number of column : ");
  scanf("%d", &column);

  for(int i = 1; i<= row; i++)
  {
    for(int j=1;j<=column;j++)
    {
      printf("*"); printf("%d",i);
    }
    printf("\n");
  }
  return 0;
}