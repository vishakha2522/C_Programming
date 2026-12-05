/*
3. Accept N numbers from user check whether that numbers contains 11 in it or not.

Input : N : 6
        Elements : 85 66 11 80 93 88

Output : 11 is present

Input : N : 6
        Elements : 85 66 3 80 93 88

Output : 11 is absent
*/

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;
BOOL check(int Arr[],int ilength)
{
int icnt = 0;
if((Arr[icnt]) == 11)
{
    return TRUE;
}
else
{
return FALSE;
}
}
int main()
{
int isize = 0 ,iret = 0 ,icnt = 0;
int *p = NULL;

BOOL bret = FALSE;

printf("Enter number of elements\n");
scanf("%d",&isize);

p =(int *)malloc(isize * sizeof(int));

if(p == NULL)
{
    printf("Unable to allocate the memory");
    return -1;
}

for(icnt = 0 ;icnt < isize ; icnt++)
{
    printf("Enter elements : %d ",icnt + 1);
    scanf("%d",&p[icnt]);
}

    bret = check(p , isize);
    if(bret == TRUE)
    {
            printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }
    free(p);

    return EXIT_SUCCESS;
}