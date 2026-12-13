/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Mult()
//  Input         : int
//  Output        : int
//  Description   : Accept value from user and return product of its digits using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>


int Mult(int iNo)
{
    static int iMul = 1;
    static int digit = 0;

    if(iNo != 0 )
    {
       digit = iNo % 10;
       iMul = iMul * digit;
       iNo = iNo / 10;
       Mult(iNo);
    }

    return iMul;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);
    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}