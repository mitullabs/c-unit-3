// C program to add 2 numbers using function
#include <stdio.h>

//Sum function declaration
int sum(int a,int b);

// Sum Function definition
int sum(int a, int b) 
{ 
  return a + b; 
}

int main()
{
  // Calling sum function and 
  // storing its value in add variable
  int add = sum(10, 30);
  printf("Sum is: %d", add);
  return 0;
}

