/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse()
//  Input         : int
//  Output        : int
//  Description   : Accept Number from user and return its reverse number using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int digit = 0;
    static int iReverse = 0;

    if(iNo != 0)
    {
        digit = iNo % 10;
        iReverse = iReverse*10 + digit;
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iReverse;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}