#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>       // for creat sys call   file control
#include<unistd.h>     // for unlink sys call  universal standard
#include<string.h>
int iRet = 0;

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

        lseek(fd,-10,SEEK_END);
        iRet = read(fd,Arr,10);

        printf("Number of bytes successfully read from file : %d\n",iRet);
        
        // printf("Data from file : %s\n",Arr);

        // 0 - stdlin   (keyboard)
        // 1 - stdout   (console / screen / monitor)
        // 2 - stderr   (console / screen / monitor)
    
        write(1,Arr,iRet);

        close(fd);
    }

    return EXIT_SUCCESS;
}