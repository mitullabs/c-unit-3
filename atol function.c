//atol() function
#include <stdlib.h>
#include <stdio.h>
int main()
{
   long int val;
   char str[] = " 20152030.56";
   val = atol(str); 
   printf("Long int value = %ld", val);
}
