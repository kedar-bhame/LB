// QueueXX
// copy of QueueX.cpp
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
    Snode <T> *next;
};

#pragma pack(1)
template <class T>
class Queue
{
    private :
        Snode <T> *first;
        int iCount;

    public:

        Queue();
        void enqueue(T Value);
        T dequeue();
        void Display();
        int Count();
        
};

template <class T>
Queue <T> :: Queue()
{
    cout<<"Queue object gets created successfully\n";
    first = NULL;
    iCount = 0;
}

// Insertlast
template <class T>
void Queue <T> :: enqueue(T Value)
{
    Snode <T> *newn = NULL;
    Snode <T> *temp = NULL;

    newn = new Snode <T>();

    newn->data = Value;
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
template <class T>
T Queue <T> :: dequeue()
{   T iRet = 0;
    Snode <T> *temp = NULL;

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

template <class T>
void Queue <T> :: Display()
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
int Queue <T> :: Count()
{
    return iCount;
}

int main()
{
    Queue <float> obj;
    int iRet = 0;

    obj.enqueue(11.4);
    obj.enqueue(21.3);
    obj.enqueue(51.6);
    obj.enqueue(101.6);
    obj.enqueue(111.3);
    obj.enqueue(121.8);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    cout<<"removed element are : "<<obj.dequeue()<<endl;

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of elements are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}