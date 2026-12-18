/*
1. Write a recursive program which display below pattern.

Output :      *   *   *   *   *
*/
#include<stdio.h>
void Display()
{
    int iCnt = 0;

    for(iCnt =1; iCnt <= 6; iCnt++)
    {
        printf("*\t");
    }

}

int main()
{
    Display();

    return 0;
}