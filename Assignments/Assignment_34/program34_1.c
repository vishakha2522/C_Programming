/*
1. Write a recursive program which accept number from user and display below pattern.

Input :         5

Output :        5       *       4       *       3       *       2       *       1       *
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int ino)
{
    static int icnt = 1;
    if(ino >= 1)
    {
       printf("%d\t*\t",ino);
       icnt++;
       Display(ino - 1);
    }
}
int main()
{
    int ino;
    printf("Enter number \n");
    scanf("%d",&ino);

    Display(ino);
    return EXIT_SUCCESS;

}