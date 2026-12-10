#include<stdio.h>
#include<time.h>
int main()
{
    time_t curr_time;
    //curr_time=time(NULL);
    time(&curr_time);
    printf("%ld\n",curr_time);
    struct tm *ptr=localtime(&curr_time);
    printf("%d:%d:%d\n",ptr->tm_hour,ptr->tm_min,ptr->tm_sec);
    printf("%d:%d:%d\n",ptr->tm_mday,ptr->tm_mon,ptr->tm_year+1900);
  
    
}