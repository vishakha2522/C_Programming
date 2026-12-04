/*
2. Accept N numbers from user and display all such elements which are divisible by 5.

Input : N : 6
        Elements : 85 66 3 80 93 88

Output : 85 80
*/



#include<stdio.h>
#include<stdlib.h>
void Display(int Arr[],int ilength)
{
  int icnt = 0;
   printf("Numbers divisible by 5 are :\n");
   for(icnt = 0 ; icnt < ilength ;icnt++)
   { 
    if(Arr[icnt] % 5 == 0)
    {
        printf("%d ",Arr[icnt]);
    }
   }
}
int main() 
{
    int isize = 0 ,icnt = 0;
    int *p = NULL;
    
    printf("Enter number of elements \n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return 1;
    }
    printf("Enter %d elements : \n ",isize);
    for(icnt = 0 ;icnt < isize ; icnt++)
    {
        scanf("%d",&p[icnt]);
    }
    Display(p,isize);
    free(p);
    return EXIT_SUCCESS;
}