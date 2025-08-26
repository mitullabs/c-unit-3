//strchr function
#include <stdio.h>
#include <string.h>
int main() 
{
    char sentence[]="This is a sample sentence";
    char *s =strchr(sentence, 'a');
    printf("%s\n",s);
    return 0;
}

