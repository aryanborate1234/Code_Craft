#include<stdio.h>
#include<stdlib.h>

int CountDigit(int iNo)
{
    int iDigit = 0;
    int iCount = 0;


    if (iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {
        iDigit = (iNo % 10);
        iCount ++;
        iNo = (iNo / 10);
    }

    return iCount;
}

int SumDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {
        iDigit = (iNo % 10);
        iSum = iDigit + iSum ;
        iNo = (iNo / 10);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    float fAvg = 0.0f;
    int iSum = 0 , iCount = 0 ;


    printf("Enter the Value : ");
    scanf("%d", &iValue);

    iSum = SumDigit(iValue);       
    iCount = CountDigit(iValue);

    fAvg = ((float)iSum / (float)iCount);   //----TYPE CASTING----

    printf("Count of Digit : %d\n" , iCount);
    printf("Summation of Digit : %d\n" , iSum);
    printf("Avgerage of Digit : %.2f\n" , fAvg);


    return EXIT_SUCCESS;
}