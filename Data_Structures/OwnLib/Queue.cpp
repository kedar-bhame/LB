// Queue
// copy of program586.cpp
// Done

#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
};

class Queue
{
    public:
        struct node *first;
        int iCount;

        Queue();
        void enqueue(int iNo);
        int dequeue();
        void Display();
        int Count();
        
};

Queue :: Queue()
{
    cout<<"Queue object gets created successfully\n";
    first = NULL;
    iCount = 0;
}

// Insertlast
void Queue :: enqueue(int iNo)
{
    struct node *newn = NULL;
    struct node *temp = NULL;

    newn = new node();

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }

    iCount++;
}

// DeleteFirst
int Queue :: dequeue()
{   int iRet = 0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty"<<endl;
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;

        iCount--;
        
        return iRet;

    }
}

void Queue :: Display()
{
    struct node *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n ";
        temp = temp->next;
    }
    cout<<endl;
}

int Queue :: Count()
{
    return iCount;
}

int main()
{
    Queue obj;
    int iRet = 0;

    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    iRet = obj.dequeue();
    cout<<"removed element are : "<<iRet<<endl;

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}