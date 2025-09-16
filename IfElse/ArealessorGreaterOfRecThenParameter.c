#include <stdio.h>

int main ()

{
  int lengthofRec;
  printf("enter the  length of rectangle: \n");
  scanf ("%d",&lengthofRec);

  int widthofRec;
  printf("enter the  width of rectangle: \n");
  scanf ("%d",&widthofRec);

  float areaOfRec=lengthofRec*widthofRec;
  printf("The area  of Rectangle is : %f \n",areaOfRec);

  float parameter=2*(lengthofRec+widthofRec);
  printf ("the parameter is :%f\n",parameter);
  if (areaOfRec>parameter)
  {
    printf("Area is Greater \n");
  }
  else if (areaOfRec==parameter)
  {
     printf("Area and parameter are equal \n ");
  }
  else {
    printf ("parameter is greater \n");
  }
  
  
  return 0;
}