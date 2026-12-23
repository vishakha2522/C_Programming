/*
1. Write a recursive program which accept string from user and count white spaces.

Input : HE llo WOr lD
Output :  3
*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpaces(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpaces(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter String: ");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpaces(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}