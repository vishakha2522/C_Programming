/*
4. Accept N numbers from user and display all such numbers which contains 3 digits in it.

Input : N : 6
        Elements : 8225 665 3 76 953 858

Output : 665 953 858
*/

#include<stdio.h>
#include<stdlib.h>
void Digits(int Arr[],int ilength)
{
    int icnt = 0 ,iCount = 0,idigit = 0 ,itemp = 0;

    for(icnt = 0 ; icnt < ilength ;icnt++)
    {
        iCount = 0;
        itemp = Arr[icnt];

    while(itemp != 0)
    {
        idigit = itemp % 10;
        iCount++;
        itemp = itemp / 10;
    }

    if(iCount == 3)
        {
        printf("%d\t",Arr[icnt]);
        }
    }
}
int main()
{
    int isize = 0,iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&isize);

    p =(int *)malloc(isize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory \n");
        return -1;
    }
    for(icnt = 0;icnt < isize ;icnt++)
    {
        printf("Enter element : %d\n",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    Digits(p , isize);
    free(p);
    return 0;
}