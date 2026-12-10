#include<stdio.h>
#include<time.h>
int main()
{
    time_t curr_time;
    //curr_time=time(NULL);
    time(&curr_time);
    printf("%ld\n",curr_time);
}