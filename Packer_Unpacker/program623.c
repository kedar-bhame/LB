#include<stdio.h>
#include<fcntl.h>   // for write sys call
#include<unistd.h>

int main()
{
    write(1,"Jay Ganesh...",13);

    return 0;
}