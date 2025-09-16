#include <stdio.h>
// cr = current rows
// er = ending rows
// cc = current column
// ec = ending column
int mazepath(int cr, int cc, int er, int ec)
{
  int rightways = 0;
  int downways = 0;
  if (cr == er && cc == ec)
    return 1;
  if (cr == er)
  { // only rightways call
    rightways += mazepath(cr, cc + 1, er, ec);
  }
  if(cc == ec) {// only downways calls
    downways += mazepath(cr+1,cc,er,ec);
  }
  if(cr < er && cc < ec){
    rightways += mazepath(cr, cc + 1, er, ec);
    downways += mazepath(cr + 1,cc,er,ec);

  }
  int Totalways = downways+rightways;
  return Totalways;
}

int main()
{
  int rows;
  printf("Enter the no of rows of maze : ");
  scanf("%d", &rows);
  int columns;
  printf("Enter the no of columns maze :  ");
  scanf("%d", &columns);

  int noOfways = mazepath(1, 1, rows, columns);
  printf("%d", noOfways);
  return 0;
}