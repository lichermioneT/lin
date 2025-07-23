#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
int main()
{
    printf("Hello world");
    sleep(2);
    exit(3);
    /* _exit(3); */
    return 0;
}

