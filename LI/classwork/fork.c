#include<unistd.h>
#include<stdio.h>
int main()
{
    //printf("Before child\n");
    fork();
    //printf("After child\n");
    printf("pid->%d\n",getpid());//getpid is to print the current process pid//
    printf("ppid->%d\n",getppid());
    return 0;
}
