#include <stdio.h>
void increasing(int x){
  if(x ==0) return;
  printf("%d\n",x);//function  call hone se pehle 4 3 2 1 hoga output
  increasing(x-1);
   printf("%d\n",x);//function call hone ke baad to output 1 2 3 4
  return;

}
int main()
{
  int n;
  printf("enter a number : ");
  scanf("%d",&n);
  increasing(n);
  return 0;
}