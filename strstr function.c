//strstr function
#include <stdio.h>
#include <string.h>
int main() 
{
   char string[50] = "Hello, World! Welcome";
   char substring[10] = "World";
   char *result;
   result = strstr(string, substring);
   printf("The substring is: %s\n", result);
   return 0;
}

