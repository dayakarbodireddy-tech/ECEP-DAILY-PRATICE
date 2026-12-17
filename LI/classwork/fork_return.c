#include<stdio.h>
#include<unistd.h>
int main()
{
    pid_t pid=fork();
    if(pid>0)
    {
        sleep(10);
        printf("Im a parent process\n");
        
        printf("parent_pid->%d\n",pid);

    }else if(pid==0)
    {
        sleep(5);
        printf("im a child process\n");
        //printf("child_pid1->%d\n",getpid());
        printf("child_pid->%d\n",pid);
    }else{
        printf("child is not created\n");
    }
}