//srand() function
#include <stdio.h>
#include <stdlib.h>
#include<time.h>
int main(void)
{
   srand(time(0));
   printf("Randomly generated numbers are: ");
   for(int i = 0; i<5; i++)
      printf(" %d ", rand());
   return 0;
}



