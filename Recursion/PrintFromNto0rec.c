#include <stdio.h>
void decreasing(int g)
{
  if(g == 0) return;//base case function ko khatam karne ka aik condition hota hai os ko base case kaha jata hai
  printf("%d \n",g);
 //printf("Good Moring\n");
  decreasing(g - 1);
  return;
}
int main()
{
  int n;
  printf("Enter a number : ");
  scanf("%d",&n);
  decreasing(n);

  return 0;
}