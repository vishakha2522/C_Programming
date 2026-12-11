#include<stdio.h>
#include<stdlib.h>

void Disply(int iNo)
{
    int icnt = 0;
    for(icnt = 1; icnt <= iNo; icnt++)
    {
        printf("Jay Ganesh...\n");
    }
    
}

int main()
{
    int iValue = 0;
    printf("Enter the frequency : \n");
    scanf("%d", &iValue);

    Disply(iValue);
    return EXIT_SUCCESS;
}