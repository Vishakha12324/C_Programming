/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Maximum()
//  Input         : PNODE, int
//  Output        : int
//  Description   : return largest element from singly linear linked list
//  Date          : 20/12/2026
//  Author        : Vishakha vijay jadhav
//
//////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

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

int Maximum(PNODE Head)
{
    int Max = 0;
    Max = Head->data;
    while(Head != NULL)
    {
        if(Head->data > Max)
        {
            Max = Head->data;
        }
        Head = Head->next;
    }
    return Max;
}


int main()
{
    PNODE First = NULL;
    int iRet1 = 0, iRet2 = 0;

    
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,60);
    InsertFirst(&First,10);
    
    Display(First);

    iRet2 = Count(First);
    printf("count is :%d\n",iRet2);

    iRet2 = Maximum(First);
    printf("Max is :%d\n",iRet2);

    
    return 0;
}