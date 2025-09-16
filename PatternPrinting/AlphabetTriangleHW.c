#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :  ");
  scanf("%d",&num);
  for(int i = 1 ;i<= num; i++)
  {
    for (int k = 1; k <= num - i ; k++)
    {
      printf(" ");
    }
    int a = 1;
    for(int j = 1 ; j<= i; j++)
    {
      int d = a+ 64;
      char ch = (char)d;
      printf("%c",ch);
      a++;
    }
    printf("\n");
  }

  return 0;
}