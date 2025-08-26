//exit() function
#include <stdio.h> 
#include <stdlib.h>
int main()
{
   int i;
   for(i=0;i<=7;i++)  
   {
      if(i==5)
      {
         exit(0);
      }	     
      else
      {
         printf("%d\n",i);
      }         
   }
   return 0;
}
