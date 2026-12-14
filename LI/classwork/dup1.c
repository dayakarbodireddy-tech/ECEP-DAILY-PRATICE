#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<errno.h>
int main()
{
    int fd=open("daya.txt",O_CREAT|O_EXCL|O_WRONLY,0644);
    if(errno==EEXIST)
    {
        printf("file is already exist\n");
        fd=open("daya.txt",O_TRUNC|O_WRONLY);
    }
    
    close(1);
    int new_id=dup(fd);
    printf("Emertxe student dayakar reddy");
    
    
    
    return 0;
}