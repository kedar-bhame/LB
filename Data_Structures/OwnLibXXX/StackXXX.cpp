// StackXX
// copy of StackX.cpp
// Done
// Done Snode
#include<iostream>
#include<cstdlib>
using namespace std;

#pragma pack(1)
template <class T>
struct Snode
{
    T data;
    struct Snode *next;
};

#pragma pack(1)
template <class T>
class Stack
{
    private :
        Snode <T> *first;
        int iCount;
    
    public:

        Stack();
        void push(T Value);
        T pop();
        void Display();
        int Count();
        
};

template <class T>
Stack <T> :: Stack()
{
    cout<<"Stack object gets created successfully\n";
    first = NULL;
    iCount = 0;
}

// InsertFirst
template <class T>
void Stack <T> :: push(T Value)
{
    Snode <T> *newn = NULL;
    newn = new Snode <T>();

    newn->data = Value;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
template <class T>
T Stack <T> :: pop()
{   T iRet = 0;
    Snode <T> *temp = NULL;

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

template <class T>
void Stack <T> :: Display()
{
    Snode <T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n ";
        temp = temp->next;
    }
    cout<<endl;
}

template <class T>
int Stack <T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> obj;
    int iRet = 0;

    obj.push('A');
    obj.push('B');
    obj.push('C');
    obj.push('D');
    obj.push('E');
    obj.push('F');

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    cout<<"removed element are : "<<obj.pop()<<endl;

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}