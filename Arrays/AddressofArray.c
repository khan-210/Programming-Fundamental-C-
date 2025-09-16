#include <stdio.h>
int main()
{
  int address[5] = {1, 2, 3, 4, 5};
  printf("%p\n", &address[0]);
  printf("%p\n", &address[1]);
  printf("%p\n", &address[2]);
  printf("%p\n", &address[3]);
  printf("%p\n", &address[4]);
  printf("M Salman\n");

  for (int i = 0; i <= 4; i++)
  {
    printf("%p\n", &address[i]);
  }

  return 0;
}