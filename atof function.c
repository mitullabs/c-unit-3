//atof() function
#include <stdio.h>
#include <stdlib.h> // Used for atof()
int main()
{
    char number[30];
    double floatnum;
    printf("Enter any number: ");
    scanf("%s",&number);
    floatnum = atof(number);
    printf("Converted floating point number = %f\n", floatnum);
    return 0;
}


