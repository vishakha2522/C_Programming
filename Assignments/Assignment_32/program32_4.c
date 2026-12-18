/*
4.Write a recursive program which display below pattern.

Output :    A   B   C   D   E   F

*/
#include<stdio.h>
#include<stdlib.h>
void Display()
{
    static int icnt = 65;
    if(icnt <= 70)
    {
        printf("%c\t",icnt);
        icnt++;
        Display();
    }
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}