#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);

  int nsp =0;
  int nst = num;
  for(int i = 1; i <= num; i++)
  {
    
    for(int k=1; k <= nst; k++)
    {
      printf("*");
    }
    for (int j = 1; j <= nsp; j++)
    {
      printf(" ");
    }
    
    nsp++;
    nst--;
    printf("\n");
  }
  return 0;
}