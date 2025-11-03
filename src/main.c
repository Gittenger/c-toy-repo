#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <string_utils.h>


int main(int argc, char **argv) {
    if(argc > 1) {
        printf("arg count: %i\n", argc - 2);

        const char *cmd = argv[1];
        
        if(argc > 2) {
            char arg[50];
            strcpy(arg, argv[2]);
           
            if(strcmp(cmd, "low") == 0) {
                printf("command: to_lower\n");
                printf("input: %s -> ", arg);
                printf("%s", to_lower(arg)); // diff line to let prev line eval
            }
        }
    }
    
    return 0;
}