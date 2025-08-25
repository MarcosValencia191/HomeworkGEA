#include "reverse_string.h"
#include <stdlib.h>
#include <string.h>
char *reverse(const char *value) 
{
    int length = strlen(value);
    char *reversedString = calloc(length, sizeof(char));
    int i=0;
    
    while(length > 0)
    {
        reversedString[i] = value[length-1];
        i++;
        length--;
    }
    return reversedString;
}
