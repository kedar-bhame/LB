// StackX
// copy of program591.cpp
// Done
// Done Snode
#include<iostream>
#include<cstdlib>
using namespace std;

#pragma pack(1)
struct Snode
{
    int data;
    struct Snode *next;
};

#pragma pack(1)
class Stack
{
    public:
        struct Snode *first;
        int iCount;

        Stack();
        void push(int iNo);
        int pop();
        void Display();
        int Count();
        
};

Stack :: Stack()
{
    cout<<"Stack object gets created successfully\n";
    first = NULL;
    iCount = 0;
}

// InsertFirst
void Stack :: push(int iNo)
{
    struct Snode*  newn = NULL;
    newn = new Snode();

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
int Stack :: pop()
{   int iRet = 0;
    struct Snode *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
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

void Stack :: Display()
{
    struct Snode *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n ";
        temp = temp->next;
    }
    cout<<endl;
}

int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack * obj = new Stack();
    int iRet = 0;

    obj->push(11);
    obj->push(21);
    obj->push(51);
    obj->push(101);
    obj->push(111);
    obj->push(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    iRet = obj->pop();
    cout<<"removed element are : "<<iRet<<endl;

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    delete obj;

    return EXIT_SUCCESS;
}