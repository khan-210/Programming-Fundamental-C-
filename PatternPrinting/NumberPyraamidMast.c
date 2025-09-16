#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :"); // input a variable
  scanf("%d",&num);
  int nsp = num - 1;
  for(int i = 1; i <= num; i++)//no of line
  {
    for(int l = 1; l <= nsp; l++) //no of spaces
    {
      printf(" ");
    }
    nsp--;
    for(int j = 1; j <= i; j++)// number triangle
    {
      printf("%d",j);
    }
    
    int a =i - 1;
    for(int k = 1; k <= i-1; k++)//other thing
    {
      printf("%d",a);
      a--;
    }
    printf("\n");
  }
  return 0;
}