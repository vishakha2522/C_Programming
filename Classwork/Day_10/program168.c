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

float AverageDigits(int iNo)
{
    int iCount = 0;
    int iDigit = 0;
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while (iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;

        iCount++;
    }
    return iSum / iCount;
    

}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number : %d\n");
    scanf("%d", &iValue);

    fRet = AverageDigits(iValue);
    printf("Average of digits : %f\n", fRet);

    return EXIT_SUCCESS;
}