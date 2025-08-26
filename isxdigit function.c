// isxdigit() function
#include <ctype.h>
#include <stdio.h>
int main()
{
    char ch = 'A';
    if (isxdigit(ch))
        printf("\nEntered character is hexadecimal");
    else
        printf("\nEntered character is not hexadecimal");
}

