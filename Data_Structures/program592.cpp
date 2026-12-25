// Stack of double

#include<iostream>
#include<cstdlib>
using namespace std;

struct node
{
    double data;
    struct node *next;
};

class Stack
{
    public:
        struct node *first;
        int iCount;

        Stack();
        void push(double iNo);
        double pop();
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
void Stack :: push(double iNo)
{
    struct node*  newn = NULL;
    newn = new node();

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
double Stack :: pop()
{   double iRet = 0.0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
        return (double)-1;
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
    struct node *temp = NULL;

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
    double iRet = 0.0;

    obj->push(11.3);
    obj->push(21.0);
    obj->push(51.4);
    obj->push(101.0);
    obj->push(111.5);
    obj->push(121.3);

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