#include<stdio.h>
#include<stdlib.h>

#pragma pach(1)
typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}NODE, *PNODE, **PPNODE;


void Display(PNODE first)
{
    printf("NULL <=> ");
    while(first != NULL)
    {
        printf("| %d | <=> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE temp = NULL;
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteFirst(PPNODE first)
{
    int iSize = 0;

    iSize = Count(*first);

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free((*first)->next);   
        (*first)->next = NULL;
    }
    else
    {
        *first = (*first)->next;
        free((*first)->prev);
        (*first)->prev = NULL;
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    int iSize = 0;

    iSize = Count(*first);

    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free((*first)->next);   
        (*first)->next = NULL;
    }
    else
    {
        temp = *first;
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}


void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    PNODE temp = NULL;
    int iSize = 0, iCnt = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize + 1))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first,iNo);
    }
    else if(iPos == iSize + 1)
    {
        InsertLast(first,iNo);
    }
    else
    {
        temp = *first;

        PNODE newn = (PNODE)malloc(sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for(iCnt = 1; iCnt < iPos - 1; iCnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int iSize = 0, iCnt = 0;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid Position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(iCnt = 1; iCnt < iPos - 1; iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp;

        free(target);

    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,33);
    InsertFirst(&head,22);
    InsertFirst(&head,11);

    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    InsertLast(&head,55);
    InsertLast(&head,66);
    InsertLast(&head,77);

    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    DeleteLast(&head);

    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    InsertAtPos(&head,44,3);
    
    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    DeleteAtPos(&head,3);
    
    Display(head);
    iRet = Count(head);
    printf("Lenth of LL is : %d\n",iRet);

    return EXIT_SUCCESS;
}