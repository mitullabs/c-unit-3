//strtoul() function
#include <stdio.h>
#include <stdlib.h>

int main() 
{
   const char *str = "12532abc";
   char *endptr;
   unsigned long int value;
   //use the strtoul() function
   value = strtoul(str, &endptr, 0);
   printf("The unsigned long integer is: %lu\n", value);
   printf("String part is: %s", endptr);
   return 0;
}