N#include<stdio.h>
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

float AvgDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    int iCount = 0;
    float fAvg = 0.0f;

    if(iNo < 0)
    {
        (iNo = -iNo);
    }

    iSum = SumDigit(iNo);
    iCount = CountDigit(iNo);

    fAvg = ((float)iSum / (float)iCount);   //----TYPE CASTING----
    return fAvg;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("\n");
    printf("Enter the Value : ");
    scanf("%d", &iValue);

    fRet = AvgDigit(iValue);
    printf("Avgerage of Digit : %.2f" , fRet);
    printf("\n");


    return EXIT_SUCCESS;
}