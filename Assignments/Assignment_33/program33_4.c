/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display()
//  Input         : int
//  Output        : void
//  Description   : Display specific pattern using recursion
//  Date          : 10/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void Display(int iNo)
{
    static int iCnt = 0;
    static char ch = 'A';

    if(iCnt < iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display(iNo);
    }
    
}

int main()
{
    int iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    Display(iValue);    

    return EXIT_SUCCESS;
}