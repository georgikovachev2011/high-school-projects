#include <stdio.h>
#include <stdlib.h>

#define COMMAND(NAME, TYPE) TYPE##_##NAME##_command
#define DEFINE_COMMAND(NAME, TYPE) void COMMAND(NAME, TYPE)(void)

DEFINE_COMMAND(quit, internal) {
    printf("Executing internal quit command\n");
}

DEFINE_COMMAND(start, external) {
    printf("Executing external start command\n");
}

int main(void)
{
    COMMAND(quit, internal)();
    COMMAND(start, external)();

    return EXIT_SUCCESS;
}