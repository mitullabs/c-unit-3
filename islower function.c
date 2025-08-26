// islower() function 
#include <ctype.h> 
#include <stdio.h> 
int main() 
{ 
    char ch = 'g'; 
    if (islower(ch)!=0) 
    { 
    printf("The character is a lowercase letter.\n");
    } 
    else 
    { 
    printf("The character is not a lowercase letter.\n");
    } 
    return 0; 
}

