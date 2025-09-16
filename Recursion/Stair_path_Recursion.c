#include<stdio.h>
int stair(int x){
  if(x==1 || x==2) return x;
  int totalWays = stair(x-1)+stair(x-2);
  return totalWays;

}
int main()
{
  int n;
  printf("enter a number : ");
  scanf("%d",&n);
  int total = stair(n);
  printf("%d",total);

  return 0;
}