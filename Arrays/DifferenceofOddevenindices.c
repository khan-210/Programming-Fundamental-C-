#include <stdio.h>
int main(){
  int arr[7]={1,2,3,4,5,6,7};
  int Evenindex = 0;
  int Oddindex = 0;
  for(int i = 0; i<=6;i++){
      if(i % 2 != 0){
        Oddindex += arr[i];
      }
      else Evenindex +=arr[i];
  }
  int Difference = Evenindex-Oddindex;
  printf("%d",Difference);
  return 0;

}