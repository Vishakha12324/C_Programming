/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display()
//  Input         : int
//  Output        : void
//  Description   : Display specific pattern using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Display(int iNo)
{
    static int iCnt = 0;
    static bool bflag = false;

    if(bflag == false)
    {
        bflag = true;
        iCnt = iNo;
    }

    if(iCnt != 0 )
    {
        printf("%d\t*\t",iNo);
        iCnt--;
        iNo--;
        Display(iNo);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter the value:\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}