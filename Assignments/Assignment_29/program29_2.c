/*
2. Accept N numbers from user and return difference between frequency of even number and odd numbers.

Input : N : 7
        Elements : 85 66 3 80 93 88 90

Output : 1 (4 - 3)
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int ilength)
{
    int icnt = 0,Evencount = 0 ,Oddcount = 0;
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] % 2 == 0)
        {
        Evencount++;
        }
        else
        {
            Oddcount++;
        }
    }return Evencount - Oddcount;
}
int main()
{
    int isize = 0,iret = 0 ,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    p =(int *)malloc(isize * sizeof(int));
    if( p == NULL)
    {
        printf("Unable to allocate the memory : \n");
        return -1;
    }
    
    for(icnt = 0;icnt < isize ; icnt++)
    {
        printf("Enter element %d\n",icnt + 1);
        scanf("%d",&p[icnt]);
    }

    iret = Frequency(p,isize);

    printf("%d",iret);

    free(p);

    return EXIT_SUCCESS;
    
}