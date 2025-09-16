#include <stdio.h>
int main(){
  int product = 1;
  int arr[5];
  for(int i = 0;i<=4;i++){
    printf("Enter %dth index element : ",i);
    scanf("%d",&arr[i]);
  }
  for(int j=0; j<=4;j++){
    product = product * arr[j];
  }
  printf("%d",product);
  return 0;
}