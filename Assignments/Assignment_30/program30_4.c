/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Range()
//  Input         : int, int, int,int
//  Output        : void
//  Description   : Accept N number from user , also accept starting point and ending point from user and display the elements which are in between that range.
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0, iIndex = -1;

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf(Arr[iCnt]);    
        } 
        
    }
        
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 =0, iValue2 =0;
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

    printf("Enter the Start\n");
    scanf("%d",&iValue1);

    printf("Enter the End\n");
    scanf("%d",&iValue2);

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return EXIT_SUCCESS;
}