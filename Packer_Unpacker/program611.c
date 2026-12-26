#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>       // for creat sys call file control
#include<unistd.h>     // for unlink sys call universal standard

int main()
{
    unlink("Marvellous.txt");

    return EXIT_SUCCESS;
}