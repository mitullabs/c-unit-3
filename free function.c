// free() function
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // allocating an int variable using malloc() function
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 5;
    printf("*ptr = %d", *ptr);
    // deallocating the memory
    free(ptr);// ptr now contains a garbage value address 
    printf("\nptr = %d", ptr);
    ptr=NULL; // assigning NULL to escape the garbage value errors
    printf("\nptr = %d", ptr);
    printf("\nMemory freed at runtime!");
    return 0;
}

