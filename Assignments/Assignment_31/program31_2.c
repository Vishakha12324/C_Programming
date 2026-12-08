/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Minimum()
//  Input         : int, int
//  Output        : int
//  Description   : Accept N number from user & return the Largest number
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = Arr[0];
   
    for(iCnt = 1; iCnt< iLength; iCnt++)
    {
        if(iMin > Arr[iCnt])
        iMin =Arr[iCnt];
    }
    return iMin;     
}

int main()
{
    int iSize = 0,iRet = 0, iCnt = 0;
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

    iRet = Minimum(p, iSize);
    printf("Minimum elements is %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}