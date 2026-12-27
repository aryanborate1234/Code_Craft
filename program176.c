#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int iNo)
{
    int iRev = 0;
    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10 ) + iDigit;
        iNo = iNo / 10;   // bcz at the end iNo becomes zero therefore iNo do not compare with iRev;
    }

    if(iRev == iNo)   //issue 
    {
        return true;
    }
    else{
        return false;
    }

}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Value : ");
    scanf("%d", &iValue);

    bRet = CheckPalindrome(iValue);

    if(bRet == true)
    {
        printf("Number is palindrome");
    }
    else
    {
        printf("Number is not palindrome");
    }

    return EXIT_SUCCESS;
}