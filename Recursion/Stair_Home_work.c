#include <stdio.h>
int stair(int x)
{
  if (x == 0 || x == 1 || x == 2)
  {
    return x;
  }

  if (x == 3)
  {
    return x + 1;
  }

  int Ans1 = stair(x - 1);
  int Ans2 = stair(x - 2);
  int Ans3 = stair(x - 3);
  int Total_ways = Ans1 + Ans2 + Ans3;
  return Total_ways;
}
int main()
{
  int n;
  printf("enter  a  number : ");
  scanf("%d", &n);
  int ways = stair(n);
  printf("Total no of ways are : %d ",ways);
  return 0;
}