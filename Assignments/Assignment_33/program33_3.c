/*
3.Write a recursive program which display below pattern.

Input :         5

Output :        5       4       3       2       1
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int ino)
{
   static int icnt = 1;
   if(ino >= 1)
   {
    printf("%d\t",ino);
    Display(ino - 1);
   }
}
int main()
{
    int ivalue = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    Display(ivalue);
    return EXIT_SUCCESS;
}