// DoublyLLXX
// copy of DoublyLL.cpp
// Done
// Done Dnode

#include<iostream>
#include<cstdlib>
using namespace std;

#pragma pack(1)
template <class T>
struct Dnode
{
    T data;
    Dnode <T> *next;
    Dnode <T> *prev;
};

#pragma pack(1)
template <class T>
class DoublyLL
{
    private :
        Dnode <T> *first;
        int iCount;

    public:

        DoublyLL();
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
DoublyLL <T> :: DoublyLL()
{
    cout<<"Object of SinglyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void DoublyLL <T> :: InsertFirst(T Value)
{
    Dnode <T> *newn = new Dnode <T>;
    newn->data = Value;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;

        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLL <T> :: InsertLast(T Value)
{
    Dnode <T> *temp = NULL;
    Dnode <T> *newn = new Dnode <T>;
    newn->data = Value;
    newn->next = NULL;
    newn->prev = NULL;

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
        newn->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyLL <T> :: InsertAtPos(T Value, int iPos)
{
    Dnode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid Position"<<endl;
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

        Dnode <T> *newn = new Dnode <T>;
        newn->data = Value;
        newn->next = NULL;
        newn->prev = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyLL <T> :: DeleteFirst()
{
    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first->next;
        first = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;
        first->prev = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLL <T> :: DeleteLast()
{
    Dnode <T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first->next;
        first = NULL;
    }
    else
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
void DoublyLL <T> :: DeleteAtPos(int iPos)
{
    Dnode <T> *temp = NULL;
    int i = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount + 1)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        temp->next = temp->next->next;
        delete temp->next->prev;
        temp->next->prev = temp;

        iCount--;
    }
}

template <class T>
void DoublyLL <T> :: Display()
{
    Dnode <T> *temp = NULL;
    temp = first;
    
    cout<<"NULL <=> ";
    while(temp != NULL)                   
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }
    cout<<" NULL"<<endl;
}

template <class T>
int DoublyLL <T> :: Count()
{
    return iCount;
}

int main()
{
    DoublyLL <float> obj;
    int iRet;

    obj.InsertFirst(51.5);
    obj.InsertFirst(21.2);
    obj.InsertFirst(11.6);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.InsertLast(101.7);
    obj.InsertLast(111.3);
    obj.InsertLast(121.8);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.InsertAtPos(61.5,3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    return EXIT_SUCCESS;
}