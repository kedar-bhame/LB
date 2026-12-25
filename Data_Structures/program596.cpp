// Stack of generic type

#include<iostream>
#include<cstdlib>
using namespace std;

template <class T>
struct node
{
    int data;
    struct node *next;
};

template <class T>
class Stack
{
    public:
        struct node <T>*first;     
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
        
};

template <class T>
Stack<T>:: Stack()
{
    cout<<"Stack object gets created successfully\n";
    first = NULL;
    iCount = 0;
}

// InsertFirst
template <class T>
void Stack<T> :: push(T iNo)
{
    struct node<T>*  newn = NULL;
    newn = new node<T>();

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
template <class T>
T Stack <T>:: pop()
{   T iRet;
    struct node<T> *temp = NULL;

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
void Stack<T> :: Display()
{
    struct node<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n ";
        temp = temp->next;
    }
    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *obj = new Stack<char>();
    char cRet = '\n';
    int Result = 0;

    obj->push('A');
    obj->push('B');
    obj->push('C');
    obj->push('D');
    obj->push('E');
    obj->push('F');

    obj->Display();

    Result = obj->Count();
    cout<<"Number of elements are : "<<Result<<endl;

    cRet = obj->pop();
    cout<<"removed element are : "<<cRet<<endl;

    obj->Display();

    Result = obj->Count();
    cout<<"Number of elements are : "<<Result<<endl;

    return EXIT_SUCCESS;
}