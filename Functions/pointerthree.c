#include <stdio.h>
#include <math.h>
int main()
{
  int a = 25;
  int *x = &a;
  int **y = &x;
  printf("%d\n", a);
  printf("%d\n", *x);
    printf("%p\n", &y);

  

  return 0;
}