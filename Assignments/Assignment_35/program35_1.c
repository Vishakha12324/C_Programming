/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Whitespace()
//  Input         : String
//  Output        : int
//  Description   : Accept string from user and count whitespace in it using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Whitespace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        *str++;
        Whitespace(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the string:\n");
    scanf("%[^'\n']s",arr);

    iRet = Whitespace(arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}