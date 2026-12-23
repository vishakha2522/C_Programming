/*
4.Write a recursive program which display below pattern.

Input :         6

Output :        A       B       C       D       E       F
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int ino)
{
    
    static int icnt = 'A';
    if(icnt < 'A' + ino)
    {
        printf("%c\t",icnt);
        icnt++;
        Display(ino);
    }
}

int main()
{
    int ivalue = 0;
    printf("Enter number :\n");
    scanf("%d",&ivalue);

    Display(ivalue);
    return 0;
}