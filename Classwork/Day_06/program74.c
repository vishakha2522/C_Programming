// Input : 4
// 1 *  2 *  3 *  4 * 
#include<stdio.h>
#include<stdlib.h>

void Disply(int iNo)
{
    int icnt = 0;
    for(icnt = 1; icnt <= iNo; icnt++)
    {
        //printf("%d  * \t", icnt);
        printf("%d\t*\n",icnt);
    }

    printf("\n");
    
}

int main()
{
    int iValue = 0;
    printf("Enter the frequency : \n");
    scanf("%d", &iValue);

    Disply(iValue);
    return EXIT_SUCCESS;
}