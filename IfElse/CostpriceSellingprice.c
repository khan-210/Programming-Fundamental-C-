#include <stdio.h>

int main ()
{
  int cost_price;
  printf("enter cost price : ");
  scanf("%d",&cost_price);

  int selling_price;
  printf("enter selling price : ");
  scanf("%d",&selling_price);

  if (selling_price<cost_price)
    {
     printf ("you are in loss");
    }
  else if (selling_price== cost_price) {
    printf("no loss or no profit");
  }
  else
   {
     printf("you are in profit");
   }
  

  return 0;
}