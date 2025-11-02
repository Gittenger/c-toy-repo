#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "string_utils.h"



#define ASSERT_TRUE(expr) do { \
    if (!(expr)) { \
        printf("❌ FAIL: %s at %s:%d\n", #expr, __FILE__, __LINE__); \
        return 1; \
    } \
} while(0)

#define ASSERT_STREQ(a,b) do { \
    if (strcmp((a), (b)) != 0) { \
        printf("❌ FAIL: \"%s\" != \"%s\" at %s:%d\n", (a), (b), __FILE__, __LINE__); \
        return 1; \
    } \
} while(0)

static int test_to_lower(void) {
    char b1[32] = "Input Number 1";  to_lower(b1); ASSERT_STREQ(b1, "input number 1");
    return 0;
}

int main(void) {
    if (test_to_lower()) return 1;
    printf("✅ All tests passed.\n");

    return 0;
}