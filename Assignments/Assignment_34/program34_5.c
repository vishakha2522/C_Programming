/*
5. Write a recursive program which accept number from user and return its product of digits.

Input :         523

Output :        30
*/

#include<stdio.h>
#include<stdlib.h>


 int Mult(int ino)
 {
    static int imult = 1;
    int idigit = 0;

    if(ino != 0)
    {
        int idigit = ino % 10;
        imult = imult * idigit;
        ino = ino / 10;
        Mult(ino);
    }
    return imult;
 }
    int main()
    {
        int ivalue = 0,iret = 0;
        printf("Enter number : \n");
        scanf("%d",&ivalue);

        iret = Mult(ivalue);
        
        printf("%d",iret);

        return 0;
    }