#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);
  int nst = num; 
  int nsp = 1;

  for(int q = 1; q <= 2 *num + 1; q++)
  printf("%d",q);
  printf("\n");

  for(int i = 1; i <= num; i++)
  {
    int a = 1; 
    for(int j = 1; j <= nst ; j++)
    {
      printf("%d",a);
      a++;
    }
    for(int k = 1; k <= nsp; k++)
    {
      printf(" ");
      a++;
    }
    for(int l = 1; l <= nst ; l++)
    {
      printf("%d",a);
      a++;
    }
    nst--;
    nsp+=2;
    
     printf("\n");
  }
  return 0;
}