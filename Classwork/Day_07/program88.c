#include<Stdio.h>
#include<Stdlib.h>


int main()
{
    int iValue = 0;
    int iCnt = 0;

    printf("Enter number : \n");
    scanf("%d ", &iValue);

    for(iCnt = 1; iCnt <= iValue; iCnt++)
    {
        printf("%d", iCnt);
    }
    

    return EXIT_SUCCESS;
}