#include <stdio.h>
#include <stdbool.h>
#include <string.h>


int main(int argc, char **argv) {
    if(argc > 1) {
        printf("arg count: %i\n", argc - 2);

        const char *cmd = argv[1];
        printf("command: %s\n", cmd);

        if(argc > 2) {
            for(int i = 2; i < argc; i++) {
                printf("arg: %s\n", argv[i]);
            }
        }
    }
    
    // If you pass an arg, run the function on it and print result (quick manual test)
    // if (argc > 1) {
        // 
        // if (strcmp(cmd, "pal") == 0 && argc > 2) {
        //     printf("%s -> %s\n", argv[2], is_palindrome(argv[2]) ? "true" : "false");
        // } else if (strcmp(cmd, "rev") == 0 && argc > 2) {
        //     char buf[1024];
        //     snprintf(buf, sizeof(buf), "%s", argv[2]);
        //     reverse_str(buf);
        //     printf("%s\n", buf);
        //     return 0;
        // }
    // }
    
    return 0;
    // printf("Usage:\n  app pal <word>\n  app rev <word>\n");
    // return 0;
}
