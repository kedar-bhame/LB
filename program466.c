#include<stdio.h>
#include<stdlib.h>

// Input : 4
// Output : 10  (1+2+3+4)

int Addition(int iNo)
{
    int iCnt = 0, iSum = 0;
    iCnt = 1;

    while( iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    iRet = Addition(iValue);

    printf("Additon is : %d\n",iRet);
  
    return EXIT_SUCCESS;
}