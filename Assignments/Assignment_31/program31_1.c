/*
1. Accept N numbers from user and return the largest number.

Input : N : 6
        Elements : 85 66 3 66 93 88

Output : 93
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Maximum(int Arr[],int ilength)
{
    int icnt = 0,imax = Arr[0];
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] > imax)
        {
            imax = Arr[icnt];
        }
    }return imax;

}
int main()
{
  int isize = 0,iret = 0,icnt = 0;
  int *p = NULL;

  printf("Enter number of elements : \n");
  scanf("%d",&isize);

  p =(int*)malloc(isize * sizeof(int));
  if( p == NULL)
  {
    printf("Unable to allocate the memory \n");
    return -1;
  }
  
  for(icnt = 0; icnt < isize ;icnt++)
  {
    printf("Enter element : %d",icnt + 1);
    scanf("%d",&p[icnt]);
  }
  
  iret = Maximum(p,isize);
  printf("Largest number is %d",iret);
  free(p);

  return EXIT_SUCCESS;
}