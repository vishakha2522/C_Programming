/*
1. Accept N numbers from user and accept one another number as NO, check whether NO is present or not.

Input : N : 6
        NO : 66
        Elements : 85 66 3 66 93 88

Output : TRUE

Input : N : 6
        NO : 12
        Elements : 85 11 3 15 11 111

Output : FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1 
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int ilength ,int ino)
{
    int icnt = 0;
    for(icnt = 0 ; icnt < ilength ; icnt++)
    {
        if(Arr[icnt] == ino)
        {
            return TRUE;
        }
    }
    return FALSE;
}
int main()
{
    int isize = 0,iret = 0,icnt = 0,ivalue = 0;
    int *ptr = NULL;
    BOOL bret = FALSE;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    printf("Enter the number : \n");
    scanf("%d",&ivalue);

    ptr = (int *)malloc(isize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory : \n");
        return -1;
    }
    for(icnt = 0 ; icnt < isize ; icnt++)
    {
        printf("Enter element : %d\n",icnt + 1);
        scanf("%d",&ptr[icnt]);
    }

    bret = Check(ptr,isize,ivalue);

    if(bret == TRUE)
    {
        printf("Number is present \n");
    }
    else
    {
        printf("Number is not present\n");
    }

    free(ptr);
    return EXIT_SUCCESS;

}