/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPallindrome()
//  Input         : PNODE, int
//  Output        : void
//  Description   : Display all Pallindrome element of singly linear linked list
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


void  DisplayPallindrome(PNODE Head)
{
   
    int lastDigit = 0;
    int iValue1 = 0,iValue2 = 0;
    

    while(Head != NULL)
    {
        iValue1 = Head->data;
        iValue2 = iValue1;

      
        int Reverse = 0;
        while(iValue2 != 0)
        {
            lastDigit = iValue2 % 10;
            Reverse = Reverse*10 + lastDigit;
            iValue2 = iValue2 / 10;
        }
        if(Reverse == iValue1)
        {
            printf("|%d|->",Reverse);
        }
        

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

    DisplayPallindrome(First);
 
    return 0;
}