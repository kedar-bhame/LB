#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>       // for creat sys call   file control
#include<unistd.h>     // for unlink sys call  universal standard

int main()
{
    int fd = 0;

    // fd = open("LB.txt",O_RDWR);
    fd = open("LB.txt",O_CREAT,0777);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);
    }

    return EXIT_SUCCESS;
}