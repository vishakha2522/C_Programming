/*5. Accept N numbers from user and return product of all odd elements.

Input : N : 6
        Elements : 15 66 3 70 10 88

Output : 45

Input : N : 6
        Elements : 44 66 72 70 10 88

Output : 0
*/
#include<stdio.h>
#include<stdlib.h>
int Product(int Arr[],int ilength)
{
    int icnt = 0,imul = 1;
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] % 2 == 1)
        {
            imul = imul * Arr[icnt];
        }
    } return imul;
}
int main()
{
    int isize = 0,iret = 0,icnt = 0;
    int *p = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("Error : Unable to allocate the memory\n");
        return -1;
    }
    for(icnt = 0 ;icnt < isize ; icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    iret = Product(p , isize);

    printf("Product is %d",iret);

    free(p);

    return 0;

}