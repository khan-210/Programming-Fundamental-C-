#include <stdio.h>

int main()
{
  int num;
  printf("enter a number: ");
  scanf("%d", &num);

  int count = 0;
  int EvenSum = 0;
  int OddSum = 0;
  int lastDigit;

  while (num != 0)
  {
    lastDigit = num % 10;
    if (lastDigit % 2 == 0)
    {
      EvenSum = EvenSum + lastDigit;
    }
    if (lastDigit % 2 != 0)
    {
      OddSum = OddSum + lastDigit;
    }
    num = num / 10;
    count++;
  }
  printf("The sum Of even digit is :%d \n", EvenSum);
  printf("The sum Of Odd digit is :%d \n", OddSum);
  printf("The number of digit is :%d \n", count);

  return 0;
}