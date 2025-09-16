#include <stdio.h>
int main()
{
  int a;
  printf("enter a first  number");
  scanf("%d", &a);

  int b;
  printf("enter a second  number");
  scanf("%d", &b);

  int c;
  printf("enter a  third number");
  scanf("%d", &c);
  if ((a+b)>c && (b+c)>a && (c+a)>b )
  {
    printf ("yes it is the side of triangle");
  }
  else 
  {
    printf ("not valid triangle");
  }
  

  return 0;
}