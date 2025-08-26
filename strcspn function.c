//strcspn function
#include <stdio.h>
#include <string.h>
int main() 
{
   int size; 
   char str1[] = "Helloworld"; 
   char str2[] = "work"; 
   size = strcspn(str1,str2); 
   printf("The unmatched characters before first match  :  %d\n", size); 
} 
