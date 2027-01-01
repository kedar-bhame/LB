#include<stdio.h>
#include<string.h>  // for string
#include<dirent.h>  // for directory
#include<fcntl.h>
#include<unistd.h>
#include<sys/stat.h>    // for calculating size of file

int main()
{
    char fname[10];
    char header[101];
    int fd = 0;
    
    strcpy(fname,"Demo");

    DIR *dir = opendir(fname);    // open dir

    if(dir == NULL)
    {
        printf("Unable to open library.\n");
        return -1;
    }

    fd = creat("pack.txt",0777);   // new file (storing packed content in it)

    struct dirent *entry = NULL;
    struct stat filestat;

    while((entry = readdir(dir)) != NULL)   // Every dir. in folder
    {        
        if((strcmp(entry->d_name,".") == 0) || (strcmp(entry->d_name,"..") == 0))   // ignoring .(currnet) and ..(parent) files
        {
            continue;
        }

        // printf("file name: %s\n",entry->d_name);
        
        char str[1000] = {'\0'};
        char path[265] = {'\0'};
        int tempfd = 0;
        long long int size = 0;
        int iRetWrite = 0;
        int bytes_read = 0;

        strcpy(path,fname);
        strcat(path,"/");
        strcat(path,entry->d_name);     // path of file

        tempfd = open(path,O_RDONLY);


        if((fstat(tempfd,&filestat)) == 0)      // assign file size
        {
            size = filestat.st_size;
        }
        
        // write(fd,entry->d_name,)     // Error here 

        bytes_read = read(tempfd,str,size);    // read form file and put in string

        // printf("%s\n",str);
        if(bytes_read > 0)
        {
            iRetWrite = write(fd,str,bytes_read);
            // printf("fd return : %d\n",iRetWrite);
        }

        close(tempfd);

    }


    return 0;
}