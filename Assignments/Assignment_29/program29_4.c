/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency()
//  Input         : int, int
//  Output        : int
//  Description   : Accept N number from user & frequency of 11 from it
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;
   

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        } 
        
    }
    return iCount;     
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

    iRet = Frequency(p, iSize);

    printf("Frequency of 11 is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}