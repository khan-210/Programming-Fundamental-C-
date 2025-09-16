#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);

  for(int i = 1; i <= num ; i ++)
  {
   // for(int j = 1; j <= num - 1  ; j++)       
    for(int j = num; j >= i  ; j--)
    {
      printf(" ");
    }
    for(int k = 1; k <= num; k++ )
    {
      printf("*");
    }
    printf("\n");
  }

  return 0;
}