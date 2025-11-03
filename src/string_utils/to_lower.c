#include <stdio.h>
#include <string.h>
#include <ctype.h>

char* to_lower(char input[]) {
    for(int i = 0; input[i]; i++) {
        input[i] = tolower(input[i]);
    }
    
    return input;
}