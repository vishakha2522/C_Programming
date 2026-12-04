/*
3. Accept N numbers from user and display all such elements which are even and divisible by 5.

Input : N : 6
        Elements : 85 66 3 80 93 88

Output : 80
*/

#include<stdio.h>
#include<stdlib.h>
void Display(int Arr[],int ilength)
{
    int icnt= 0;
    for(icnt = 0; icnt < ilength ; icnt++)
    {
        if(Arr[icnt] % 5 == 0  &&  Arr[icnt] % 2 == 0)
        {
            printf("%d\t",Arr[icnt]);
        }
    }

}
int main()
{
    int isize = 0, iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements ",isize);
    for(icnt = 0;icnt < isize ;icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    Display(p,isize);
    free(p);
    return EXIT_SUCCESS;
}