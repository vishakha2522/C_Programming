/*    ---------------------------------------------------------------
                            Operation ||
    ---------------------------------------------------------------
    Result1             Result2             Final Result3
    TRUE                TRUE                TRUE            SC(Short Circuit)
    TRUE                FALSE               TRUE            SC(Short Circuit)
    FALSE               TRUE                TRUE
    FALSE               FALSE               FALSE
*/
#include<Stdio.h>
#include<Stdlib.h>


void ChechDivisible(int iNo)
{
    // Logic

    if(((iNo % 3) == 0 ) || ((iNo % 5) == 0))
    {
        printf("It is divisible \n");
    }
    else
    {
        printf("It is not divisible \n");   
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d" , &iValue);

    ChechDivisible(iValue);

    return EXIT_SUCCESS;
}