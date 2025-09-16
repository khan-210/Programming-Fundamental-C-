#include <stdio.h>
int main ()
{
  float $eng = 98;
  float phy = 77;
  float che = 92;
  float bio = 90;
  float comp_science = 86;
  float percentage = ($eng + phy + che + bio + comp_science)/500*100;
  printf("The percentage of five subject is  : %f",percentage);


  return 0;
}