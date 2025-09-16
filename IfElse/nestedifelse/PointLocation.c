#include <stdio.h>
int main()
{
  int x;
  printf("entet the coordinates of x: ");
  scanf("%d", &x);

  int y;
  printf("entet the coordinates of y: ");
  scanf("%d", &y);
  if (x == 0 && y != 0)
  {
    printf("the point lies on y axis");
  }
  else if (y == 0 && x != 0)
  {
    printf("the point lies on x axis");
  }
  else if (y == 0 && x == 0)
  {
    printf("the point lie on the origin");
  }
  else
  {
    printf("unmatched");
  }

  return 0;
}