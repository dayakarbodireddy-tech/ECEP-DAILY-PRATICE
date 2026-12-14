#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
int main()
{
    int fd=open("bodi1.txt",O_CREAT|O_EXCL|O_WRONLY,0644);
    if(errno==EEXIST)
    {
        printf("file is already exist\n");
        fd=open("bodi1.txt",O_TRUNC|O_WRONLY);
    }
    if(errno==EACCES)
    {
        printf("File permission error\n");
        fd=open("bodi1.txt",O_TRUNC|O_WRONLY);
    }
    //close(1);
    int stdout_backup=dup(1);
    int new_fd=dup2(fd,1);
    printf("Started the Linux Internals\n");
    //close(new_fd);

    int new_id2=dup2(stdout_backup,new_fd);
    printf("hello dayakar\n");
    close(stdout_backup);
    close(fd);
    return 0;

    
    
}