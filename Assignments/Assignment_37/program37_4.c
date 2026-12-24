/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : int SecondMax()
//  Input         : PNODE, int
//  Output        : int
//  Description   : Display second maximum from singly linear linked list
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


int SecondMax(PNODE Head)
{
    if(Head == NULL || (Head->next == NULL))
    {
        return -1;
    }
    int iMax1 = Head->data;
    int iMax2 = Head->data;

    iMax1 = Head->data;

    while(Head != NULL)
    {

        if(Head->data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->data;
        }
        else if(Head->data > iMax2 && Head->data != iMax1)
        {
            iMax2 = Head->data;
        }
       
        Head = Head->next;
    }

    return iMax2;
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

    iRet1 = SecondMax(First);
    printf("second maximum is: %d",iRet1);
 
    return 0;
}