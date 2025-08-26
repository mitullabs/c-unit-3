//strcmp function
#include <stdio.h>
#include <string.h>
int main() 
{
    char first_str[] = "Hello";
    char second_str[] = "Hello";
    // printing the strings
    printf("First String: %s\n", first_str);
    printf("Second String: %s\n", second_str);
    // printing the return value of the strcmp()
    int result = strcmp(first_str, second_str);
    printf("Return value of strcmp(): %d",result);
    return 0;
}

