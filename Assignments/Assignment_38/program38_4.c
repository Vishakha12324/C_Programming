/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplaySmall()
//  Input         : PNODE, int
//  Output        : void
//  Description   : Display smallest digit of element from singly linear linked list
//  Date          : 25/12/2026
//  Author        : Vishakha vijay jadhav
//
//////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn; 
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

int Count(PNODE Head)
{
    int iCnt = 0;
    while(Head != NULL)
    {
        iCnt++;
        Head = Head->next;
    }
    return iCnt;
}


void  DisplaySmall(PNODE Head)
{
   
    int lastDigit = 0;
    int iValue = 0;
    int iMin = 0;

    while(Head != NULL)
    {
        iValue = Head->data;

        lastDigit = iValue % 10;
        iMin = lastDigit;

        iValue = iValue / 10;

        while(iValue != 0)
        {
            
            lastDigit = iValue % 10;
            
            if(lastDigit < iMin)
            {
                iMin = lastDigit;
            }
            
            iValue = iValue / 10;
        }
        
        printf("%d\t",iMin);
        Head = Head->next;
    }
}



int main()
{
    PNODE First = NULL;
    int iRet1 = 0;

    InsertFirst(&First,98);
    InsertFirst(&First,6);
    InsertFirst(&First,41);
    InsertFirst(&First,17);
    InsertFirst(&First,28);
    InsertFirst(&First,11);
    
    Display(First);

    iRet1 = Count(First);
    printf("count is :%d\n",iRet1);

    DisplaySmall(First);
 
    return 0;
}