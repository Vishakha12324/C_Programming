/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Small()
//  Input         : String
//  Output        : int
//  Description   : Accept String from user and return count number of small characters using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        *str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the string:\n");
    scanf("%s",&arr);

    iRet = Small(arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}