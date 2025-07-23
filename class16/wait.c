#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <unistd.h>
int main()
{

        
    pid_t id = fork();
    if(id == 0)
    {
        int cnt = 10;
        while(cnt)
        {
            printf("我是子进程：%d, 父进程：%d  %d \n",  getpid(), getppid(), cnt);
            cnt--;
            sleep(1);
            int x = 100 / 0;
        }
        // 代码跑完，结果对
        // 代码跑完，结果不对
        // 代码没有跑完。
        exit(10); // 进程退出。
    }
    
    sleep(15);
    /* pid_t ret = wait(NULL); */
    int status = 0; // 不是被整体使用的，有自己的位图结构
    pid_t ret = waitpid(id, &status, 0);
    
    if(id > 0)
    {
        printf("wait success:%d  sig number:%d, child exit code :%d\n", ret, (status & 0x7F), (status>>8)&0xFF);
    }
    sleep(5);


    return 0;
}

