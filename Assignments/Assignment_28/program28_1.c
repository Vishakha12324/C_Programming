/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Difference()
//  Input         : int, int
//  Output        : int
//  Description   : Accept N number from user & return s difference between summation of even elements & summation of odd elements 
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0, evenSum = 0, oddSum=0;

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            evenSum = evenSum + Arr[iCnt];
        }
        else
        {
            oddSum = oddSum+ Arr[iCnt];
        }
        
    }
    return evenSum - oddSum;

}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = Difference(p, iSize);

    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS;;
}