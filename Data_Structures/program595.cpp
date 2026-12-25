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
        void push(int iNo);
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
void Stack<T> :: push(int iNo)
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
    Stack<int> *obj = new Stack<int>();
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

    return EXIT_SUCCESS;
}