#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
// 运行时的参数，放在字符指针数组里面
// argc参数的个数，argv参数列表
int main(int argc, char* argv[], char* env[])
{

//    int i = 0;
//  for(i; i < argc; i++)
//    {
//        printf("argv[%d]->%s\n", i, argv[i]);
//    }

// 程序是一样的但是执行的功能不一样的
/*
    if(argc != 2)
    {
        printf("usag:\n\t%s,[-a/-b/-c/-ab/ac/bc]\n",argv[0]);
        return 1;
    }
    
    if(strcmp("-a",argv[1]) == 0)
    {
        printf("功能a\n");
    }

    if(strcmp("-b",argv[1]) == 0)
    {
        printf("功能b\n");
    }

    if(strcmp("-c",argv[1]) == 0)
    {
        printf("功能c\n");
    }

    if(strcmp("-ab",argv[1]) == 0)
    {
        printf("功能ab\n");
    }

    if(strcmp("-ac",argv[1]) == 0)
    {
        printf("功能ac\n");
    }

    if(strcmp("-bc",argv[1]) == 0)
    {
        printf("功能bc\n");
    }
*/



/*
    for(int i = 0; env[i]; i++)
    {
        printf("env[%d]: %s\n",i, env[i]);
    }
*/

    extern char** environ;
    for(int i = 0; environ[i]; i++)
    {
        printf("%d: %s\n", i, environ[i]);
    }









    return 0;
}

