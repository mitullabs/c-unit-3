//strncat function
#include <stdio.h>
#include <string.h>
int main()
{
   char a [30] = "Hello";
   char b [20] = "Good Morning";
   strncat(a,b,4);
   printf("concatenated string : %s", a);
   return 0;
}

