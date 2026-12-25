#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void Insert(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(*first == NULL)      // Tree is empty
    {
        *first = newn;
    }
    else                // Tree contains atleast one node
    {
        temp = *first;

        while(1)
        {
            if(iNo == temp->data)       // Duplicate element
            {
                printf("Unable to insert : Duplicate element\n");
                free(newn);
                break;
            }
            else if(iNo < temp->data)   // Data is smaller than current node
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;

            }
            else if(iNo > temp->data)   // Data is bigger than current node
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else
            {

            }
        }
    }
}

bool Search(PNODE first, int iNo)
{
    bool bFlag = false;

    while(first != NULL)
    {
        if(iNo == first->data)
        {
            bFlag = true;
            break;
        }
        else if(iNo < first->data)
        {
            first = first->lchild;
        }
        else if(iNo > first->data)
        {
            first = first->rchild;
        }
        
    }

    return bFlag;
}

void Inorder(PNODE first)
{
    if(first != NULL)
    {
        Inorder(first->lchild);
        printf("%d\n",first->data);
        Inorder(first->rchild);
    }
}

int Count(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        Count(first->rchild);
        Count(first->lchild);
    }
    return iCount;
}

int CountParent(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first->rchild != NULL || first->lchild != NULL)
        {
            iCount++;
        }
        CountParent(first->rchild);
        CountParent(first->lchild);
    }
    return iCount;
}

int CountLeaf(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first->rchild == NULL && first->lchild == NULL)
        {
            iCount++;
        }
        CountLeaf(first->rchild);
        CountLeaf(first->lchild);
    }
    return iCount;
}

int main()
{
    PNODE head = NULL;
    bool bRet = false;
    int iRet = 0;

    Insert(&head, 11);
    Insert(&head, 7);
    Insert(&head, 21);
    Insert(&head, 15);
    Insert(&head, 9);
    Insert(&head, 51);
    Insert(&head, 40);
    Insert(&head, 51);
    Insert(&head, 29);
    Insert(&head, 5);
    Insert(&head, 4);
    Insert(&head, 6);

    printf("\nInorder Display \n");
    Inorder(head);

    iRet = Count(head);
    printf("Number of nodes : %d\n",iRet);

    iRet = CountParent(head);
    printf("Number of parent nodes : %d\n",iRet);

    iRet = CountLeaf(head);
    printf("Number of leaf nodes : %d\n",iRet);

    return 0;
}