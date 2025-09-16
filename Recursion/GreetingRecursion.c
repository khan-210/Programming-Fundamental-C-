#include <stdio.h>
void greeting(int g)
{
  if(g == 0) return;
  printf("Good Morning! \n");
  greeting(g - 1);
  return;
}
int main()
{
  int n;
  printf("Enter a number : ");
  scanf("%d",&n);
  greeting(n);

  return 0;
}