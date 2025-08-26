//isalnum function
#include <stdio.h>
#include <ctype.h>
int main ()
{
    char test = 'S';
    if (isalnum(test))
        printf("%c is alphanumeric\n", test);
    else 
        printf("%c is not alphanumeric\n", test);
    return 0;
}

