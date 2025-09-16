#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);
  int nsp = num / 2;
  int nst = 1;
  int middleline = num / 2 + 1;
  for (int i = 1; i <= num; i++)
  {
    for (int j = 1; j <= nsp; j++)
    {
      printf(" ");
    }
    for (int k = 1; k <= nst; k++)
    {
      printf("*");
    }
    if (i < middleline)
    {
       nsp--;
       nst += 2;
    }
    else 
    {
      nsp++;
      nst-=2;

    }

    printf("\n");
  }
  return 0;
}