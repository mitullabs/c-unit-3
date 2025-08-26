//strrchr function
#include <stdio.h>
#include <string.h>
int main() 
{
    char sentence[]="This is a sample sentence";
    char *s =strrchr(sentence, 'i');
    printf("%s\n",s);
    return 0;
}

