#include <stdio.h>
int factorial(int x)
{
  int fact = 1;
  for (int i = 2; i <= x; i++)
  {
    fact = fact * i;
  }
  return fact;
}

int main()
{
  int n;
  printf("enter a number: ");
  scanf("%d", &n);
  int r;
  printf("enter the value of r :");
  scanf("%d", &r);

  int nfactorial = factorial(n);
  int rfactorial = factorial(r);
  int nminusrfactorial = factorial(n - r);
  int combination = nfactorial / (rfactorial * nminusrfactorial);
  printf("%d", combination);

  return 0;
}