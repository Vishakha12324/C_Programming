/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max()
//  Input         : int
//  Output        : int
//  Description   : Accept Number from user and return largest digit using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int digit = 0;
    static int iMax = 0;

    if(iNo != 0)
    {
        digit = iNo % 10;
        if(digit > iMax)
        {
            iMax = digit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }
    return iMax;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Max(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}