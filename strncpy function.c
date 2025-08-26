//strncpy function
#include <stdio.h>
#include<string.h>
int main()
{
   char a[50], b[50];
   printf ("Enter a string :");
   scanf("%s",&a);
   strncpy (b,a,3);// copy first 3 char from a string
   //b[3] = '\0';
   printf("Copied string : %s",b);
   return 0;
}
