#include <stdio.h>
int main ()
{ 
  float principal; //principal mean how much money
  printf ("please enter the principal : "); 
  scanf ("%f",&principal);

  float rate ;
  printf ("please enter the rate : ");// percentage
  
  scanf ("%f",&rate);

  float time ; //for how many years
  printf ("please enter the time : "); 
  scanf ("%f",&time);
  
  float simple_interest;
    simple_interest =(principal*rate*time)/100;
  printf("The simple interest is : %f",simple_interest);
  return 0;
}