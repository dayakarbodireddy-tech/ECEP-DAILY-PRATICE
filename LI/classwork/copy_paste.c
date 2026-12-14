#include<stdio.h>
#include<errno.h>
#include<fcntl.h>
#include<unistd.h>
int main(int argc,char *argv[])
{
    if(argc<3)
    {
        printf("We cant perform copy paste\n");
        return 0;
    }
    int fd1=open(argv[1],O_RDONLY);
    int fd2=open(argv[2],O_CREAT | O_EXCL | O_WRONLY,0644);
    if(errno==EEXIST)
    {
        fd2=open(argv[2],O_TRUNC|O_WRONLY);

    }
    char ch;
    while(read(fd1,&ch,1)!=0)
    {
        write(fd2,&ch,1);
    }
    close(fd1);
    close(fd2);
    return 0;
}