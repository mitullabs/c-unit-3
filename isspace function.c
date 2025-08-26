//isspace function 
#include <ctype.h> 
#include <stdio.h> 
int main() 
{ 
    char ch1 = ' '; 
    char ch2 = 'a'; 
    if (isspace(ch1)) 
        printf("The character is space\n"); 
    else
        printf("The character %c is not space", ch1);
    if (isspace(ch2)) 
        printf("The character is space\n"); 
    else
        printf("The character %c is not space\n", ch2); 
    return 0; 
}
