#include <stdio.h>
int main ()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);
  int nst = num;
  int nsp = 1; 
  for(int q = 1; q <= 2 * num + 1; q ++)
  {
    printf("*");
  }
   printf("\n");

  for(int i = 1; i <= num ; i++)
  {
    for (int j = 1;  j <= nst; j++)
    {
      printf("*");
    
    }
    
    for(int k = 1;  k <= nsp; k++)
    {
      printf(" ");
    }
   
    for(int l = 1; l <= nst; l++)
    {
      printf("*");
    }
    nst--;
    nsp+=2;
    printf("\n");
  }
}