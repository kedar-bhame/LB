#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;
}NODE, *PNODE, **PPNODE;

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount++;
}

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;

    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

    newn->data = iNo;
    newn->next = NULL;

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
        newn->next = temp->next;
        temp->next = newn;    
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)          // Empty LL
    {
        return;
    }
    else if((*first)->next == NULL)     // LL contain only one node
    {
        free(*first);
        *first = NULL;
    }
    else            // LL contain more tha one node
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)          // Empty LL
    {
        return;
    }
    else if((*first)->next == NULL)     // LL contain only one node
    {
        free(*first);
        *first = NULL;
    }
    else            // LL contain more tha one node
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

void InsertAtPos(PPNODE first,int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid Input");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;

        PNODE newn = (PNODE)malloc(sizeof(NODE));
        newn->data = iNo;
        newn->next = NULL;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE temp2 = NULL;

    iSize = Count(*first);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid Input");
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

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }
        temp2 = temp->next;
        temp->next = temp->next->next;
        free(temp2);
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);

    InsertLast(&head,50);
    InsertLast(&head,60);
    InsertLast(&head,70);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);
    
    DeleteLast(&head);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);

    InsertAtPos(&head,40,3);
    InsertAtPos(&head,45,4);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);

    DeleteAtPos(&head,4);

    Display(head);
    iRet = Count(head);
    printf("Lenght of Linked List is : %d\n",iRet);

    return EXIT_SUCCESS;
}