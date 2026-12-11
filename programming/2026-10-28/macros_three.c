#include <stdio.h>
#include <stdlib.h>

#define DEBUG_TOOL(A) printf("%s, %d, %s, %d", #A, A, __FILE__, __LINE__)

int main(void) {
    int age = 30;
    DEBUG_TOOL(age);
    
    return EXIT_SUCCESS;
}