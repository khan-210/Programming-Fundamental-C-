#include <stdio.h>
int main (){
  int a,b; //a > b
  printf ("Enter Dividend : ");
  scanf("%d",&a);

  printf ("Enter Divisor : ");
  scanf("%d",&b);
  /*
  int quotient = a/b;
  int remainder = a-b*quotient; //divisor*quotient + remaider =Divident
  printf ("The remainder when %d is divided by %d is : %d ",a,b,remainder);*/
  int r=a%b;
  printf ("%d",r);

  return 0;
}