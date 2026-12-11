#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNO)
{}

void InsertLast(PPNODE first, int iNO)
{}

void DeleteFirst(PPNODE first)
{}

void DeleteLast(PPNODE first)
{}

void Display(PNODE first)
{}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{}

void DeleteAtPos(PPNODE first, int iPos)
{}

int Count(PNODE first)
{
    return 0;
}

int main()
{
    PNODE head = NULL;

    return EXIT_SUCCESS;
}