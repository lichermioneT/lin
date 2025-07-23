#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int add(int x, int y)
{
    /* return x + y; */
    /* exit(21); */
    _exit(21);
}


int main()
{
    
    printf("heheh\n");
    /* exit(12); */
    int x = add(1, 2);
    printf("%d \n", x);
    while(1) sleep(5);
    return 0;
}

