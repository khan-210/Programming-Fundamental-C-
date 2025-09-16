#include <stdio.h>
int main()
{
  int row;
  printf("Enter number of rows : ");
  scanf("%d", &row);

  int columns;
  printf("Enter number of column : ");
  scanf("%d", &columns);

  for (int i = 1; i <= row; i++) // no of lines
  {
    for (int i = 0; i <= columns; i++) // no of stars in each line
    {

      printf("*");
    }
    printf("\n"); // har line ki baad aik enter karo
  }
  return 0;
}