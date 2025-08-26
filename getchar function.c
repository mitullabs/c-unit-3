// C program to implement getchar()
// function to read single character
#include <stdio.h>
 
int main()
{
    char character;
    printf("Enter a character :");
    character = getchar();
    printf("The entered character is : %c", character);
    return 0;
}
