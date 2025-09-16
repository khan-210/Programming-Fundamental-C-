#include <stdio.h>
void fun(int a){
    a = 78;
  return;
}
int main(){//is mai a ki value change nahi hogi
  int a = 5;
  printf("%d\n",a);
  fun(a);
   printf("%d\n",a);
  return 0;
}