#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
    int old_fd=open("daya.txt",O_WRONLY);
    int new_fd=dup2(old_fd,1);
    printf("hii dayakaran ,tell me about your experience in the emertxe\n");
    
    return 0;
}