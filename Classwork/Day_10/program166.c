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

void SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        
        iSum = iSum +iDigit;
        iNo = iNo / 10;
        

        
    }
    return iSum;
    
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : %d\n");
    scanf("%d", &iValue);

    iRet = SumDigits(iValue);
    printf("Samation of digits : %d\n", iRet);

    return EXIT_SUCCESS;
}