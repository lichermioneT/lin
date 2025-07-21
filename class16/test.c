#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int add(int x, int y)
{
    int sum = 0;
    for(int i = x; i<= y; i++)
    {
        sum += i;
    }
    /* return sum; */
    exit(12);
}

int main()
{
    
    
    /* printf("hhhhh lic"); */
    /* sleep(2); */
    /* exit(1); */
    /* _exit(1); */

    /* printf("hhh \n"); */
    /* exit(12); */
    /* int sum = add(1,100); */
    /* printf("sum = %d", sum); */
    /* while(1)  sleep(1); */



    // 写代码是为了完成某项任务，我如何直得知我的任务完成的如何？

    /* int num = add(1, 100); */
    /* if(num == 5050) */
    /*     return 0; */
    /* else */
    /*     return 1; */
    /* printf("%d \n", num); */


    // 退出码对应的描述
    /* for(int i = 0; i < 200 ; i++) */
    /* { */
    /*     printf("%d: %s\n", i, strerror(i)); */
    /* } */
    
        
    // 退出码零表示成功，非零表示失败，具体是几表示具体的错误。
    // 数字对人不友好，数组对机器友好
    // 一般而言，退出码都要有对的文字描述，
    // 1自定义
    // 2使用个系统映射关系（不太频繁）
    // 3
    //
    // main函数返回值呢
    // 如果不关心进程退出码，return 0就行
    // 如果关系进程退出码，要返回特定的数据表明特定的错误

    // 进程退出的时候，对应的退出码
    // 标定进程执行的结果是否正确

    
    pid_t id = fork();
    if(id == 0)
    {
        //子进程
        int cnt = 10;
        while(cnt)
        {
            printf("我是子进程：%d, 父进程：%d, cnt： %d\n", getpid(), getppid(), cnt--);
            sleep(1);

        }

        exit(10);
        // 1
        // 2
        // 3
        //15--8 结果是否正确，退出转态
        // 7--0 



    }

    sleep(15);
    /* pid_t  ret = wait(NULL); */
    int status = 0; // 不是整体使用的，有自己的位图结构
    pid_t  ret = waitpid(id, &status, 0 );

    if(id > 0)
    {

        printf("wait success :%d, ret:%d \n", ret, status);
    }






























































    return 0;
}

