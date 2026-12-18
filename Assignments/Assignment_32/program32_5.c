/*
5.Write a recursive program which display below pattern.

Output :    a   b   c   d   e   f

*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt = 97;
    if(icnt <= 102)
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