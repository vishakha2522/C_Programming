#include<Stdio.h>
#include<Stdlib.h>

void DisplayFactors(int iNo)
{
    int iCnt = 0;
    printf("Factors of %d are :\n",iNo);

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
       if((iNo % iCnt)==0)
       {
        printf("%d\n", iCnt);
       }
    }
}

int main()
{
    int iValue = 0;
    

    printf("Enter number : \n");
    scanf("%d ", &iValue);

    DisplayFactors(iValue);
    

    return EXIT_SUCCESS;
}

// time complexcity : 0(N/2)