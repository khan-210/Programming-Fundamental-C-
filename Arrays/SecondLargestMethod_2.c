#include <stdio.h>
int main(){
  
  int arr[7]={1,2,3,4,4,3,2};
  int max=arr[0];
    int secondmax ;
  for(int i= 0; i<=6;i++){
    if(max < arr[i]){
       secondmax = max;//it is now the previous maximum number.
      max = arr[i];// it is now the  new maximum number .
    }
    else if(secondmax<arr[i] && max!=arr[i]){//max > arr[i]
      secondmax=arr[i];
    }
  }
  printf("%d",secondmax);
  return 0;
}