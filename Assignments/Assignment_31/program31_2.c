/*
2. Accept N numbers from user and return the smallest number.

Input : N : 6
        Elements : 85 66 3 66 93 88

Output : 3    

*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Minimum(int Arr[],int ilength)
{
    int icnt = 0;
    int imin = Arr[0];
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] < imin )
        {
            imin = Arr[icnt];
        }
    }return imin;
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
  iret = Minimum(p,isize);
  printf("Smallest number is %d",iret);
  free(p);

  return EXIT_SUCCESS;
}