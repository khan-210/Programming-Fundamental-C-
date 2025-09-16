#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);

  for (int i = 1; i <= num; i++)//no of rows
  {
    
    for (int j= 1; j <= num - i; j++) //no of spaces
    
    {
      printf(" ");
    }
    for(int k = 1; k <= i ; k++)//no of columns
    {
      printf("%d",k);
    }
    int a = i - 1;
    for(int l = 1; l <= i - 1; l++)
    {
      printf("%d",a);
      a--;
    }
    printf("\n");
  }
  return 0;
}