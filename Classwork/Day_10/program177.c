#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int CheckPallindrom(int iNo)
{
    int iRev = 0, iDigit = 0;
    int iTemp = 0;

    iTemp = iNo;

    while (iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }

    return iRev == iNo;
}

int main()
{
    int iValue = 0, iRet = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    iRet = CheckPallindrom(iValue);

    if (bRet == true)
    {
        printf("It is a palindrome number\n");
    }
    else
    {
        printf("It is a not palindrome number\n");
    }

    printf("Reverse number is : %d\n", iRet);

    return EXIT_SUCCESS;
}
