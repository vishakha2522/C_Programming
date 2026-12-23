/*
2. Write a recursive program which accept number from user and return summation of its digits.

Input :         879

Output :        24
*/

#include<stdio.h>
#include<stdlib.h>

int Sum(int ino)
{
    static int isum = 0;
    int idigit = 0;
    if(ino != 0)
    {
        idigit = ino % 10;
        isum = isum + (ino % 10);
        ino = ino / 10;
        Sum(ino);
    } 
    return isum;
 }

int main()
{
    int ivalue = 0,iret = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Sum(ivalue);

    printf("%d",iret);

    return EXIT_SUCCESS;
}