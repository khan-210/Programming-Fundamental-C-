#include<stdio.h>
int main ()
{
  int number;
  printf ("enter a number : ");
  scanf("%d",&number);

  for (int i=1;i<=10;i++)
 {
   printf("%d ",i*number);
 }

  return 0;
}