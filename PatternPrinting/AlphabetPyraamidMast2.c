#include <stdio.h>
int main ()
{
  int num;
  printf("enter a number :");
  scanf("%d",&num);
  int noSpaces= 1;
  int noAlphabet = num;
  
   
  for (int q = 1; q <= 2 * num + 1; q++)
  {
    int a = 1;
  int d = a + 64;
  char hira = (char)d;
  
    printf("%c",hira);
    a++;
   
  }
  printf("\n");

  return 0;
}