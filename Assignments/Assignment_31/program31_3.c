/*
3. Accept N numbers from user and return the difference between largest and smallest number.

Input : N : 6
        Elements : 85 66 3 66 93 88

Output : 90 (93 - 3)
*/

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Difference(int Arr[],int ilength)
{

    int icnt = 0,imax = Arr[0],imin = Arr[0];
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] > imax)
        {
            imax = Arr[icnt];
        }
    }
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] < imin )
        {
            imin = Arr[icnt];
        }
    }return imax - imin;
}

int main()
{
    int isize = 0 ,iret = 0,icnt = 0,ivalue = 0;
    int *p = NULL;

    printf("Enter number of elements :");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("Error : Unable to allocate the memory : \n");
        return -1;
    }
    for(icnt = 0;icnt < isize ;icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    iret = Difference(p,isize);
    printf("Difference is %d",iret);
    free(p);
    return EXIT_SUCCESS;
}