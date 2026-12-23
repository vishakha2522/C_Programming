/*
4. Write a recursive program which accept number from user and return its factorial.

Input :         5

Output :        120
*/

#include<stdio.h>
#include<stdlib.h>

int Fact(int ino)
{
    static int ifact = 1;
    static int icnt = 1;
    if(icnt <= ino)
    {
        ifact = ifact * icnt;
        icnt++;
        Fact(ino);
    }
    return ifact;
}
int main()
{
    int ivalue  = 0,iret = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Fact(ivalue);

    printf("%d",iret);

    return 0;
}