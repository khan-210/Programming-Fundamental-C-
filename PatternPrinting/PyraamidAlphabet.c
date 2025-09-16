#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);

  int no_Alphabet_in_line = 1;
  for (int i = 1; i <= num; i++)
  {
    int a = 1;
    for (int j = 1; j <= num - i; j++)
    {
      printf(" ");
    }
    for (int k = 1; k <= no_Alphabet_in_line; k++)
    {
      int d = a + 64;
      char ch = (char)d;
      printf("%c",ch);
      a++;
      
    }
    no_Alphabet_in_line= no_Alphabet_in_line+2;
    printf("\n");
  }
  return 0;
}