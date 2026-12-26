#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>       // for creat sys call   file control
#include<unistd.h>     // for unlink sys call  universal standard
#include<string.h>

int main()
{
    int fd = 0;
    char Arr[20] = {'\0'};

    fd = open("LB.txt",O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        read(fd,Arr,10);

        printf("Data from file : %s\n",Arr);


        close(fd);
    }

    return EXIT_SUCCESS;
}