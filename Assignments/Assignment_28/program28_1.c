/*
1. Accept N numbers from user and return difference between summation of even elements and summation of odd elements.

Input : N : 6
        Elements : 85 66 3 80 93 88

Output : 53 (234 - 181)
*/


#include<stdlib.h>
#include<stdio.h>

int Difference(int Arr[],int ilength)
{
    int ievensum = 0,ioddsum = 0;
    for(int icnt = 0;icnt < ilength ; icnt++)
    {    
        if(Arr[icnt] % 2 == 0)
        {
            ievensum = ievensum + Arr[icnt];
        }
        else
        {
            ioddsum = ioddsum + Arr[icnt];
        }
    }
    return ievensum - ioddsum;
}
int main()
{
    int isize = 0,iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements you want \n");
    scanf("%d",&isize);

    p = (int *)malloc(sizeof(int) * isize);
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements ",isize);
    for(icnt = 0;icnt < isize ; icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    iret = Difference(p,isize);
    printf("Result is %d\n",iret);
    free(p);
    return 0;
}