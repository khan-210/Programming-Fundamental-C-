#include <stdio.h>
int add(int x, int y)
{
  int sum = x + y;
  printf("%d", sum);
  return sum;
}

int main()
{
  int a;
  printf("enter a number \n");
  scanf("%d", &a);
  int b;
  printf("enter second number\n");
  scanf("%d", &b);
  int sum = add(a,b);

  return 0;
}