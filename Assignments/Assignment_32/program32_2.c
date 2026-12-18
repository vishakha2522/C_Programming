/*
2. Write a recursive program which display below pattern.

Output :      1   2   3   4   5
*/

#include<stdio.h>
#include<stdlib.h>


void Display()
{
    static int icnt = 1;
    if(icnt <= 5)
    {
        printf("%d\t",icnt);
        icnt++;
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}