#include <stdio.h>
void arrfun(int f[]){
  f[4]=65;
  return;
}
int main(){
  int arr[7];
  for(int i = 0; i<= 6; i++){
    printf("Enter %dth index element : ",i);
    scanf("%d",&arr[i]);
  }
  for(int j = 0; j <= 6; j++){
    arrfun(arr);
    printf("%d ",arr[j]);
  }

  return 0;
}