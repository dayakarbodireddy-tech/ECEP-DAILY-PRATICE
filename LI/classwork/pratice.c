// #include<stdio.h>
// #include<time.h>
// int main()
// {
//     time_t t;
//     //t=time(NULL);
//     time(&t);
//     printf("%ld\n",t);
//     struct tm *decode=localtime(&t);
    
//     printf("%d : %d : %d\n",decode->tm_hour,decode->tm_min,decode->tm_sec);
// }

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
int main(int argc,char *argv[])
{
    int fd=open("file1.txt",O_RDONLY);
    int fd2=open("file2.txt",O_CREAT|O_EXCL|O_WRONLY,0644);
    if(errno==EEXIST)
    {
        printf("file2 is already exist\n");
        fd2=open("file2.txt",O_TRUNC|O_WRONLY);
    }
    char ch;
    while(read(fd,&ch,1)!=0)
    {
        write(fd2,&ch,1);
    }
    close(fd);
    close(fd2);
    return 0;
}