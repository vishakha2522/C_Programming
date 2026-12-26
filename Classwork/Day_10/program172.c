#include<stdio.h> 
#include<stdlib.h> 

// Changed return type from void to int
int CountDigits(int iNo) 
{ 
    int iDigit = 0; 
    int iCount = 0; 
    
    if(iNo == 0) // Handle the edge case if the user enters 0
    {
        return 1;
    }
    if(iNo < 0) 
    { 
        iNo = -iNo; 
    } 
    while (iNo != 0) 
    { 
        iDigit = iNo % 10; 
        iNo = iNo / 10; 
        iCount++; 
    } 
    return iCount; 
} 

// Changed return type from void to int
int SumDigits(int iNo) 
{ 
    int iDigit = 0; 
    int iSum = 0; 
    
    if(iNo < 0) 
    { 
        iNo = -iNo; 
    } 
    while (iNo != 0) 
    { 
        iDigit = iNo % 10; 
        iSum = iSum + iDigit; 
        iNo = iNo / 10; 
    } 
    return iSum; 
} 

float AverageDigits(int iNo) 
{ 
    int iSum = 0;
    int iCount = 0; 
    float fAvg = 0.0f; 
    
    if(iNo < 0) 
    { 
        iNo = -iNo; 
    } 
    
    // These calls work perfectly now that the functions return int
    iSum = SumDigits(iNo); 
    iCount = CountDigits(iNo); 
    
    fAvg = (float) iSum / (float) iCount; 
    
    return fAvg; 
} 

int main() 
{ 
    int iValue = 0; 
    float fRet = 0.0f; 
    
    printf("Enter number : \n"); 
    scanf("%d", &iValue); 
    
    fRet = AverageDigits(iValue); 
    printf("Average of digits : %.2f\n", fRet); 
    
    return EXIT_SUCCESS; 
}
