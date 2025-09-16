#include <stdio.h>

int main()
{
  int num;
  printf("enter a number: ");
  scanf("%d", &num);

  int reverse = 0;
  int lastdigit;
  int count = 0;
  int sum = 0;

  while (num != 0)
  {
    
    lastdigit = num % 10;
    reverse = reverse * 10;
    reverse = reverse + lastdigit;
    num = num / 10;
    sum = sum+lastdigit;
    
    count++;
  }
  printf("The reverse of a num is :%d \n", reverse);
  printf("The sum  of a num is :%d \n", sum);


  return 0;
}