//toupper() function
#include <ctype.h>
#include <stdio.h>
int main()
{
    int i = 0;
    char str[] = "welcome\n";
    char ch;
    while (str[i]) 
    {
        ch = str[i];
        putchar(toupper(ch));
        i++;
    }
    return 0;
}


