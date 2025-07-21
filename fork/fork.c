#include <stdio.h>
#include <unistd.h>   // 提供 fork()、getpid()、getppid()

int main() {
    printf("A\n");

    // 程序开始时只有一个父进程，执行到 fork() 时，系统才创建一个子进程。
    // 父进程和子进程都会从 fork() 返回，各自继续执行后续的代码。
    // 它们共享相同的代码和初始数据，但地址空间是独立的。
    // 如果不修改数据，父子进程可以共享物理内存页（写时复制机制）。
    // 一旦某一方修改数据，内核才会将那一页复制出来，互不影响。
    pid_t id = fork();  

    // fork 之后，父子进程都会执行以下代码
    // 所以 "B" 会打印两次
    printf("B\n");

    int x = 100;

    // 修改 x 的值，每个进程都有自己的副本
    x = 0;  // 这里写操作发生，触发写时拷贝，内核给进程复制该页内存


    printf("%d \n", x);  // 打印两次：父子进程各自执行，结果都为 0

    // 判断 fork() 的返回值，区分父进程和子进程
    if (id == 0) 
    {
        // 子进程
        x = 66;
        printf("【子进程】x 的值是：%d，x 的地址是：%p\n", x, (void*)&x);
        printf("【子进程】PID：%d，父进程 PID：%d\n", getpid(), getppid());
    } 
    else if (id > 0) 
    {
        // 父进程
        x = 77;
        printf("【父进程】x 的值是：%d，x 的地址是：%p\n", x, (void*)&x);
        printf("【父进程】PID：%d，父进程 PID：%d\n", getpid(), getppid());
    } 
    else 
    {
        // fork() 返回 -1，说明子进程创建失败
        printf("子进程创建失败\n");
    }
    
    // 虚拟地址都是一样的，但是页码表映射是不一样的。
    // 虚拟地址和物理地址的映射


    return 0;
}

