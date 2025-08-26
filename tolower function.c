//tolower() function
#include <ctype.h>
#include <string.h>
#include <stdio.h>
int main()
{
    char s[] = "WELCOME world";
    for (int i = 0; i < strlen(s); i++) 
    {
        s[i] = tolower(s[i]);
    }
    printf("%s", s);
    return 0;
}

