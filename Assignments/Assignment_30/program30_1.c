/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check()
//  Input         : int, int, int
//  Output        : BOOL
//  Description   : Accept N number from user & accept one another number as NO , checks whether NO is present or not
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define  TRUE 1
#define  FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
            break;
        } 
        
    }
    return bFlag;     
}

int main()
{
    int iSize = 0, iCnt = 0, iValue =0;
    int *p = NULL;
    BOOL bRet = FALSE;
    
    printf("Enter number of elements :\n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    
    
    printf("Enter the elements\n");
    for(iCnt = 0;iCnt< iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    printf("Enter the Value\n");
    scanf("%d",&iValue);

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is absent");
    }

    free(p);

    return EXIT_SUCCESS;
}