//strpbrk function
#include <stdio.h>
#include <string.h>
int main() 
{
    char s1[] = "Welcome";
    char s2[] = "computer";
    char *r; 
    r = strpbrk(s1, s2);  
    if (r != 0) 
        printf("First matching character: %c\n", *r);
    else
        printf("Character not found"); 
    return 0; 
} 

