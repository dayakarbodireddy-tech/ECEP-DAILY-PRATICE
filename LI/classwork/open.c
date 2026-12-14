#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
int main()
{
    //int fd=open("f1.txt",O_CREAT | O_EXCL | O_WRONLY,0644);
    int fd=open("f1.txt",O_WRONLY);
    char buff[50];
    scanf("%s",buff);
    write(fd,buff,sizeof(buff));
    close (fd);

    return 0;
}
