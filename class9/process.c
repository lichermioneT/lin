#include "process.h"
void ProcessOn()
{
    int cnt = 0;
    char bar[NUM];
    memset(bar,'\0',sizeof(bar));

    const char* label = "|\\-/";

    while(cnt <= 100)
    {
//        printf("[%-100s][%d%%][%c]\r",bar,cnt,label[cnt % 4]);
        printf("\033[32m[%-100s]\033[33m[%d%%]\033[34m[%c]\033[0m\r", bar, cnt, label[cnt % 4]);
        fflush(stdout);
        bar[cnt++] = STYLE;
        //sleep(1);
        usleep(50000);
    }

    printf("\n");



}


