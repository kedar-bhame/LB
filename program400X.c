#include<stdio.h>
#include<stdlib.h>

void ReverseDisplay(char *str)
{
    char *cStart = NULL;
    char *cEnd = NULL;
    char cTemp = '\0';

    cStart = str;
    cEnd = str;
    while(*str != '\0')
    {
        str++;
        cEnd++;
    }
    cEnd--;

    while(cStart < cEnd)
    {
        cTemp = *cStart;
        *cStart = *cEnd;
        *cEnd = cTemp;
        
        cStart++;
        cEnd--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}