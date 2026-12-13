/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Min()
//  Input         : int
//  Output        : int
//  Description   : Accept Number from user and return smallest digit using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iFlag = 0;
    static int iMin = 0;

    if(iNo != 0)
    {
       int iDigit = iNo % 10;

       if(iFlag == 0)
       {
        iMin = iDigit;
        iFlag = 1;
       }
       else if(iDigit < iMin)
       {
        iMin = iDigit;
       }
       iNo = iNo / 10;
       Min(iNo);
    }
    return iMin;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    iRet = Min(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}