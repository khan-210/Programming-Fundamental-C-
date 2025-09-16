#include <stdio.h>
int main ()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);

  for (int i = 1; i <= num; i++)
  {
    //int a = 1;
    for (int j = 1; j <= num - i; j++)
    {
      printf(" ");
    }
    for(int k = 1; k <= i; k++)
    {
      int d = k + 64;
      char iltaf = (char)d;
      printf("%c",iltaf);
      //a++;

    }
    int a = i - 1;
    for(int l = 1; l <= i - 1; l++)
    {
      int e = a + 64;
      char riaz = (char)e;
      printf("%c",riaz);
      a--;

    }
    printf("\n");
  }
  return 0;
}