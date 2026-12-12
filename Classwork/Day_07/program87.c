#include<Stdio.h>
#include<Stdlib.h>


void ChechDivisible(int iNo)
{
    // Logic

    if(((iNo % 3) == 0 ))
        {
        if((iNo % 5) == 0)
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
    scanf("%d ", &iValue);

    ChechDivisible(iValue);

    return EXIT_SUCCESS;
}