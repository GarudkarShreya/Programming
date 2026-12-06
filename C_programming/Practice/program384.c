#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

struct node
{
    int data;
    struct node *next;
    
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Display(PNODE first)
{
    while(first != NULL)    
    {
        printf("| %d | -> ",first->data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first ->next;
    }

    return iCount;
}

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = no;
    newn ->next = NULL;

    if (*first == NULL)           // LL IS EMPTY
    {
        *first = newn;
    }
    else                        // LL HAS ATLEAST 1 VALUE
    {
       newn->next = *first ;
       *first = newn;
    }
    
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = no;
    newn ->next = NULL;

    if (*first == NULL)
    {
        *first = newn;

    }
    else
    {
        temp = *first;
        if (temp != 0)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
        
    }

}

void InsertAtPos(PPNODE first,int iNo, int iPos)
{
    int iCount = 0;
    
    iCount = Count(*first);

    // FILTER
    if ((iPos < 1) || (iPos > iCount + 1))
    {
        printf("Invalid poistion");
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(first,iNo);
    }
    else
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        int i = 0;

        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = iNo;
        newn -> next = NULL;

        temp = *first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;

        }
        newn->next = temp->next;
        temp->next = newn;
        
    }
    
    
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL)                 // LL IS EMPTY
    {
        return;
    }
    else if ((*first) -> next == NULL)     // LL CONTAIN ONE NODE
    {
        free(*first);
        *first = NULL;
    }
    else                               // LL CONTAINS MORE THAN ONE NODE
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
    } 

}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                    // LL IS EMPTY
    {
        return;
    }
    else if((*first) ->next == NULL)      // LL CONTAIN ONE VALUE
    {
        free(*first);
        *first = NULL;
    } 
    else                                 // LL CONTAIN MORE THAN ONE NODE
    {
        temp = *first;
        
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}



void DelectAtPos(PPNODE first, int iPos)
{
    int iCount = 0;
    int i = 0;

    PNODE target = NULL;
    PNODE temp = NULL;
    
    iCount = Count(*first);

    // FILTER
    if ((iPos < 1) || (iPos > iCount))
    {
        printf("Invalid poistion");
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst(first);
    }
    else if (iPos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for ( i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp->next = target->next;

        free(target);
        
    }
    
}



int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    
    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    
    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    DeleteLast(&head);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    InsertAtPos(&head,105,2);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    DelectAtPos(&head,2);

    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

   return 0;
}