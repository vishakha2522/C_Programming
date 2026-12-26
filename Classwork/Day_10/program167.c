//8976 --> 6  8
/*
    odd : 7
    Even : 6
    odd : 9
    Even : 8
    Even 4
*/


#include<stdio.h>
#include<stdlib.h>

void CountDigits(int iNo)
{
    int iDigit = 0;
    int iCnt = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        

        iNo = iNo / 10;
        iCnt++;
    }
    return iCnt;
    
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : %d\n");
    scanf("%d", &iValue);

    iRet = CountDigits(iValue);
    printf("Count of digits : %d\n", iRet);

    return EXIT_SUCCESS;
}