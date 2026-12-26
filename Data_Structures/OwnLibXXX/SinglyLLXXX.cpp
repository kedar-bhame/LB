// SinglyLLXX
// copy of SinglyLLX.cpp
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
class SinglyLL
{
    private :
        int iCount;  
        Snode <T> *first;

    public:
        SinglyLL();
        void InsertFirst(T Value);
        void InsertLast(T Value);
        void InsertAtPos(T Value, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};

template <class T>
SinglyLL<T> :: SinglyLL()
{
    cout<<"Object of SinglyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T> :: InsertFirst(T Value)
{
    Snode <T> *newn = NULL;

    newn = new Snode <T>;

    newn->data = Value;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void SinglyLL<T> :: InsertLast(T Value)
{
    Snode <T> *newn = NULL;
    Snode <T> *temp= NULL;

    newn = new Snode <T>;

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

template <class T>
void SinglyLL<T> :: InsertAtPos(T Value, int iPos)
{
    Snode <T> *temp = NULL;
    Snode <T> *newn = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(Value);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(Value);
    }
    else
    {
        temp = first;
        
        newn = new Snode <T>;
        newn->data = Value;
        newn->next = NULL;

        for(i = 1;i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
        
        iCount++;
    }
}

template <class T>
void SinglyLL<T> :: DeleteFirst()
{
    Snode <T> *temp = NULL;
    
    if(first == NULL)   // LL is empty
    {
        return;
    }
    else if(first->next == NULL)    // LL contains only one node
    {
        delete first;
        first = NULL;
    }
    else        // LL contains more than one node
    {
        temp = first;

        first = first->next;
        delete temp;

    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteLast()
{
    Snode <T> *temp = NULL;
    
    if(first == NULL)   // LL is empty
    {
        return;
    }
    else if(first->next == NULL)    // LL contains only one node
    {
        delete first;
        first = NULL;
    }
    else        // LL contains more than one node
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;

    }
    iCount--;
}

template <class T>
void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    Snode <T> *temp = NULL;
    Snode <T> *target = NULL;

    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;
        
        for(i = 1;i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        delete target;
        
        iCount--;
    }
}

template <class T>
void SinglyLL<T> :: Display()
{
    Snode <T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyLL<float> obj;
    int iRet = 0;

    obj.InsertFirst(51.3);
    obj.InsertFirst(21.4);
    obj.InsertFirst(11.2);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101.2);
    obj.InsertLast(111.5);
    obj.InsertLast(121.8);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}