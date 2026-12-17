#include<unistd.h>
#include<stdio.h>
int main()
{
    pid_t pid;
    printf("pid->%d\n",pid=getpid());
    fork();
    printf("pid->%d\n",getpid());
    if(pid==getpid())
    {
        sleep(5);
        printf("Im a parent\n");
        printf("sum->%d\n",5+3);
    }else{
        sleep(5);
        printf("Im a child\n");
        printf("mul->%d\n",5*3);
    }
    return 0;
}