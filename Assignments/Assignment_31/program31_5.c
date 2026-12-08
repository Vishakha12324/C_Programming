/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DigitsSum()
//  Input         : int, int
//  Output        : void
//  Description   : Accept N number from user & display summation of digits of each number
//  Date          : 9/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        int isum =0;
        int iNo = Arr[iCnt];
        int LastDigit = 0;

        while (iNo != 0)
        {
            LastDigit = iNo % 10;
            isum = isum + LastDigit;
            iNo = iNo / 10;
        }

        printf("%d\t",isum);
    }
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

    DigitsSum(p, iSize);
    

    return EXIT_SUCCESS;
}