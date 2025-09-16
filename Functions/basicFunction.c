#include <stdio.h>
void greet()
{
  printf("Good Morning \n");
  printf("how aaare You ?\n");
  printf("where are you going ?\n");
  return;
}

int main()
{
  for (int i = 1; i <= 10; i++) // this loop is run 10 times
  {
    greet();
    printf("first time \n");
  }
  greet();
  printf("second time\n");
  greet();
  printf("third time \n");
  return 0;
}
