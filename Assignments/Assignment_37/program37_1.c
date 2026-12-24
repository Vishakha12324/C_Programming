/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPerfect()
//  Input         : PNODE, int
//  Output        : int
//  Description   : Display all elements which arev perfect from singly linear linked list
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


int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= Head->data / 2; iCnt++)
        {
            if(Head->data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == Head->data && Head->data > 1)
        {
            printf("%d\t", Head->data);
        }

        Head = Head->next;
    }

    return 0;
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

    DisplayPerfect(First);
 
    return 0;
}