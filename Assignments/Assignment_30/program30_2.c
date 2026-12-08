/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : FirstOcc()
//  Input         : int, int, int
//  Output        : BOOL
//  Description   : Accept N number from user & accept one another number as NO , returns index of first occurence of that NO.
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1;
#define FALSE 0;

typedef int BOOL;

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iIndex = -1;

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iIndex = iCnt;
            break;
        } 
        
    }
    return iIndex;     
}

int main()
{
    int iSize = 0,iRet= 0, iCnt = 0, iValue =0;
    int *p = NULL;
   
    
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

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurence of number is %d",iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}