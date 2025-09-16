#include <stdio.h>
// s = source.  h= helper. d = destination. 
void tower(int x, char s,char h,char d){
if(x == 0) return;
tower(x-1,s,d,h);
printf("%c -> %c\n",s,d);
tower(x-1,h,s,d);
return;
}
int main(){
  int n;
  printf("Enter the no of disk : ");
  scanf("%d",&n);
  tower(n,'A','B','C');

  return 0;
}