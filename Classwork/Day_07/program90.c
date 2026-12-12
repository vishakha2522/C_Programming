#include<Stdio.h>
#include<Stdlib.h>

int Samation(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
       iSum = iSum + iCnt;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;
    

    printf("Enter number : \n");
    scanf("%d ", &iValue);

    iRet = Samation(iValue);

    printf("Samation is  : %d\n", iRet);
    

    return EXIT_SUCCESS;
}