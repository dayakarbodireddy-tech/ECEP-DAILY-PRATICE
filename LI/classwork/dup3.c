#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
int main()
{
    int fd=open("reddy.txt",O_CREAT|O_EXCL|O_WRONLY,0644);
    if(fd==-1)
    {
    if(errno==EEXIST)
    {
        printf("file is already exist\n");
        fd=open("reddy.txt",O_TRUNC|O_WRONLY);
    }
    if(errno==EACCES)
    {
        printf("File permission error\n");
        fd=open("reddy.txt",O_TRUNC|O_WRONLY);
    }
    }
    int stdout_backup=dup(1);
    close(1);
    int new_fd=dup(fd);
    printf("Started the Linux Internals\n");
    fflush(stdout);
    close(new_fd);

    int new_id2=dup(stdout_backup);
    printf("hello dayakar\n");
    close(stdout_backup);
    close(fd);
    return 0;

    
    
}