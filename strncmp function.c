//strncmp function
#include <stdio.h>
#include <string.h>
int main() 
{
    char str1[] = "Hello";  
   char str2[] = "Hello1";      
   if (strncmp(str1, str2, strlen(str2)) == 0) 
   {  
      printf("The strings '%s' and '%s' are equal.\n", str1, str2);  
   }  
   else 
   {  
      printf("The strings '%s' and '%s' are not equal.\n", str1, str2);  
   }  
   return 0;  
}  
