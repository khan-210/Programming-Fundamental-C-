#include <stdio.h>
int main ()
{
  int a;
  printf ("enter the first number:");
  scanf("%d",&a);

   int b;
  printf ("enter the second number:");
  scanf("%d",&b);

  int c;
  printf ("enter the third number:");
  scanf("%d",&c);
  int d;
  printf ("enter the forth number:");
  scanf("%d",&d);

  
  int sum=a+b+c+d;
  printf("the sum of forth number is :%d \n",sum);
  
  int sub=a-b-c-d;
  printf("the subtraction of forth number is :%d \n",sub);
  
  int div=a/b/c/d;
  printf("the  of division number is :%d \n",div);
  
  int mul=a*b*c*d;
  printf("the multiplication of forth number is :%d \n",mul);
  return 0;
}