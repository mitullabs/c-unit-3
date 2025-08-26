//strcpy function
#include <stdio.h>
#include <string.h>
int main()
{
   char a[50], b[50];
   printf ("Enter a string :");
   scanf("%s", a);
   //printf("Enter destination string :");
   //scanf("%s",b);
   strcpy(b,a);
   printf ("copied string : %s",b);
   return 0;
}
