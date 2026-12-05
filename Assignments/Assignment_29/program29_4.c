/*
4. Accept N numbers from user and return frequency of 11 from it.

Input : N : 6
        Elements : 85 66 3 15 93 88

Output : 0

Input : N : 6
        Elements : 85 11 3 15 11 111

Output : 2
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int ilength)
{
   int icnt = 0 ,iCount = 0;
   for(icnt = 0;icnt < ilength ; icnt++)
   {
    if(Arr[icnt] == 11)
    {
       iCount++;
    }
   }return iCount;
}
int main()
{
    int isize = 0,icnt = 0,iret = 0;
    int *ptr  = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    ptr = (int *)malloc(isize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory : \n");
        return -1;
    }
    
    for(icnt = 0;icnt < isize ; icnt++)
    {
        printf("Enter element %d\n",icnt + 1);
        scanf("%d",&ptr[icnt]);
    }

    iret = Frequency(ptr,isize);
    printf("%d",iret);

    free(ptr);


    return EXIT_SUCCESS;    
}