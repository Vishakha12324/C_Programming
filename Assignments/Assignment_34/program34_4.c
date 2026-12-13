/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Fact()
//  Input         : int
//  Output        : int
//  Description   : Accept value from user and return its factorial using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>


int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo != 0 )
    {
       iFact = iFact * iNo;
       iNo--;
       Fact(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);
    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}