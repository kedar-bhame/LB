#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>   // for creat sys call file control

int main()
{
    int fd = 0;

    fd = creat("Marvellous.txt",0777);

    return EXIT_SUCCESS;
}