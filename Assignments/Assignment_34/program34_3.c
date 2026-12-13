/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Strlen()
//  Input         : String
//  Output        : int
//  Description   : Accept string from user and count number of characters using recursion
//  Date          : 14/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>


int Strlen(char *str)
{
   static int iCount = 0;
   
   if(*str != '\0')
   {
        iCount++;
        *str++;
       Strlen(str);
   }
   return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20]; 

    printf("Enter the String:\n");
    scanf("%[^'\n']s",arr);

    iRet = Strlen(arr);
    printf("%d",iRet);

    return EXIT_SUCCESS;
}