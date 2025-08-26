// isupper() function
#include <ctype.h>
#include <stdio.h>
int main()
{
    char ch = 'A';
    // checking uppercase
    if (isupper(ch))
        printf("\nThe character is uppercase character");
    else
        printf("\nThe character is not uppercase character");
}

