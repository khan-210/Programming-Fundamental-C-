#include <stdio.h>
int maze2(int row,int col)
{
  int downways = 0;
  int rightways = 0;
  if (row == 1 && col == 1)
    return 1;
  if (row == 1)
  { // only go right
    rightways += maze2(row, col - 1);
  }
  if (col == 1)
  { // only go down
    downways += maze2(row - 1, col);
  }
  if (row > 1 && col > 1)
  {
    rightways += maze2(row, col - 1);
    downways += maze2(row - 1, col);
  }
  int total_ways = downways+rightways;
  return total_ways;
}
int main()
{
  int r;
  printf("enter the no of rows of mazepath : ");
  scanf("%d", &r);

  int c;
  printf("enter the no of columns of mazepath : ");
  scanf("%d", &c);

  int path = maze2(r, c);
  printf("%d", path);
  return 0;
}