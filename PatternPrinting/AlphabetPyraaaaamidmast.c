#include <stdio.h>
int main()
{
  int num;
  printf("enter a number :");
  scanf("%d", &num);
  int noOfAlphabet = num;
  int noOfSpaces = 1;
  int a = 1;
  for (int i = 1; i <= 2 * num + 1; i++)
  {
    int d = a + 64;
    char ch = (char)d;
    printf("%c", ch);
    a++;
  }
  printf("\n");
  for (int j = 1; j <= num ; j++) // no of rows
  {
    int b = 1;
    for (int k = 1; k <= noOfAlphabet; k++)
    {
      int e = b + 64;
      char ch2 = (char)e;
      printf("%c", ch2);
      b++;
    }
    for (int l = 1; l <= noOfSpaces; l++)
    {
      printf(" ");
      b++;
    }
    for (int m = 1; m <= noOfAlphabet; m++)
    {
      int f = b + 64;
      char ch3 = (char)f;
      printf("%c", ch3);
      b++;
    }
    
    noOfSpaces+=2;
    noOfAlphabet--;
    printf("\n");

  }

  return 0;
}
