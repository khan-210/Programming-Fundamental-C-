#include <stdio.h>
int main(){
  
  int arr[7];
  int max=arr[0];
    int secondmax ;
    for(int in=0;in <=6;in++){
      printf("Enter %dth index element : ",in);
      scanf("%d",&arr[in]);
    }
  for(int i= 0; i<=6;i++){
    if(max < arr[i]){
       secondmax = max;//it is now the previous maximum number.
      max = arr[i];// it is now the  new maximum number .
    }
  }
  printf("%d",secondmax);
  return 0;
}