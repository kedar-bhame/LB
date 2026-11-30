//accept the number from user and store in array and check palindrome
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    bFlag = true;
    iStart = 0;
    iEnd = iLength -1;

    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }

        iStart++;
        iEnd--;
    }
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    bool bRet = false;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *) malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Error : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    bRet = CheckPalindrome(ptr, iSize);
    if(bRet == true)
    {
        printf("Array is pallindrome\n");
    }
    else
    {
        printf("Array is not  pallindrome\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}