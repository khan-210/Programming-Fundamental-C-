#include <stdio.h>
int main()
{  
  int x1;
  printf("enter the first coordinate of x1 \n");
  scanf("%d", &x1);

  int y1;
  printf("enter the first coordinate of y1 \n");
  scanf("%d", &y1);

  int x2;
  printf("enter the second coordinate of x2 \n");
  scanf("%d", &x2);

  int y2;
  printf("enter the second coordinate of y2 \n");
  scanf("%d", &y2);

  int x3;
  printf("enter the first coordinate of x3 \n");
  scanf("%d", &x3);

  int y3;
  printf("enter the first coordinate of y3 \n");
  scanf("%d", &y3);

  double m1 = (y2 - y1) / (x2 - x1);
  double m2 = (y3 - y2) / (x3 - x2);
   
   if (m1==m2)
   {
     printf("all the points lie on the same line");
   }
   else {
    printf("all the points does not lie on the same line");
   }
   
  return 0;
}