/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency()
//  Input         : int, int, int
//  Output        : int
//  Description   : Accept N number from user & accept another number as NO, returns frequency of NO from it
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;
   

    for(iCnt = 0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        } 
        
    }
    return iCount;     
}

int main()
{
    int iSize = 0,iRet = 0, iCnt = 0, iValue =0;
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

    iRet = Frequency(p, iSize, iValue);

    printf("Frequency  is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}