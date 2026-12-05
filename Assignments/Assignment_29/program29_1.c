/*
1. Accept N numbers from user and return frequency of even numbers.

Input : N : 6
        Elements : 85 66 3 80 93 88

Output : 3
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[],int ilength)
{
    int icnt = 0;
    int Evencount = 0;
    for(icnt = 0 ;icnt < ilength ; icnt ++)
    {
        if(Arr[icnt] % 2 == 0)
        {
            Evencount++;
        }
    }return Evencount;
}
int main()
{
    int isize = 0,iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number the size that you want : \n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate the memory :\n");
        return -1 ;
    }

    for(icnt = 0; icnt < isize ; icnt++)
    {
        printf("Enter elements : %d \n",icnt);
        scanf("%d",&p[icnt]);
    }

    iret = CountEven(p , isize);

    printf("Result is %d",iret);

    free(p);

    return EXIT_SUCCESS;
}