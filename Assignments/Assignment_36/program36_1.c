/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchFirstOcc()
//  Input         : PNODE, int
//  Output        : int
//  Description   : Search first occurence of particular elment from singly linear linked list.
//  Date          : 17/12/2026
//  Author        : Vishakha vijay jadhav
//
/////////////////////////////////////////////////////////////////////////////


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

int SearchFirstOcc(PNODE Head,int no)
{
    int iCount = 1;
    
    while(Head != NULL)
    {
        if (Head->data == no)
        {
            break;
        }
        iCount++;
        Head = Head->next;

        if(Head ==  NULL)
        {
            return -1;
        }
    }
    return iCount;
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

int main()
{
    PNODE First = NULL;
    int iRet1 = 0,iRet2 =0, No;

    InsertFirst(&First,101);
    InsertFirst(&First,21);
    InsertFirst(&First,51);
    InsertFirst(&First,21);
    InsertFirst(&First,11);

    Display(First);

    iRet1 = Count(First);
    printf("count is :%d\n",iRet1);

    printf("Input element :");
    scanf("%d",&No);

    iRet2 = SearchFirstOcc(First,No);
    printf("first occurence is :%d\n",iRet2);
    return 0;
}