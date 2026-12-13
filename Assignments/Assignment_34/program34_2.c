/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Sum()
//  Input         : int
//  Output        : int
//  Description   : Accept value from user and return summation of its digits using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>


int Sum(int iNo)
{
    static int iSum = 0;
    static int digit = 0;

    if(iNo != 0 )
    {
       digit = iNo % 10;
       iSum = iSum + digit;
       iNo = iNo / 10;
       Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the value:\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}