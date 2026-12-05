/*
5. Accept N numbers from user and display summation of digits of each number.

Input : N : 6
        Elements : 8225 665 3 76 953 858

Output : 17 17 3 13 17 21
*/

#include<stdio.h>
#include<stdlib.h>
void DigitsSum(int Arr[],int ilength)
{
    int icnt = 0 ,isum = 0,idigit = 0 ,itemp = 0;

           for(icnt = 0 ; icnt < ilength ;icnt++)
            {
               isum = 0;
               itemp = Arr[icnt];

            while(itemp != 0)
            {
                idigit = itemp % 10;
                isum = isum + idigit;
                itemp = itemp / 10;
            }
            printf("%d\t",isum);
          }
}
int main()
{
    int isize = 0,iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements ");
    scanf("%d",&isize);
    p = (int *)malloc(isize * sizeof(int));
    if(p == NULL)
    {
        printf("Error : Unable to allocate the memory : \n");
        return -1 ;
    }
    for(icnt = 0;icnt < isize ; icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    DigitsSum(p,isize);
    free(p);

    return EXIT_SUCCESS;
}