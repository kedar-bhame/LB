// DoublyCLXX
// copy of DoublyCL.cpp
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
class DoublyCL
{
    private :
        Dnode <T> *first;
        Dnode <T> *last;
        int iCount;

    public:  

        DoublyCL();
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
DoublyCL <T> :: DoublyCL()
{
    iCount = 0;
    first = NULL;
    last = NULL;
}

template <class T>
void DoublyCL <T> :: InsertFirst(T Value)
{
    Dnode <T> *newn = new Dnode <T>;
    newn->data = Value;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        
        first = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCL <T> :: InsertLast(T Value)
{
    Dnode <T> *newn = new Dnode <T>;
    newn->data = Value;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->prev = last;
        last->next = newn;
        last = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCL <T> :: InsertAtPos(T Value, int iPos)
{
    Dnode <T> *temp = NULL;
    int iSize = 0, i = 0;
    iSize = Count();

    if((iPos < 1) || (iPos > iSize + 1))
    {
        cout<<"Invalid Input"<<endl;
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(Value);
    }
    else if(iPos == iSize + 1)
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
void DoublyCL <T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;

        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCL <T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;

        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCL <T> :: DeleteAtPos(int iPos)
{
    Dnode <T> *temp = NULL;
    int iSize = 0, i = 0;
    iSize = Count();

    if((iPos < 1) || (iPos > iSize))
    {
        cout<<"Invalid Input"<<endl;
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iSize)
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
void DoublyCL <T> :: Display()
{
    Dnode <T> *temp = NULL;
    temp = first;

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    } while (temp != first);
    cout<<endl;
    
}

template <class T>
int DoublyCL <T> :: Count()
{
    return iCount;
}

int main()
{
    DoublyCL <float> obj;
    int iRet = 0;

    obj.InsertFirst(51.3);
    obj.InsertFirst(21.5);
    obj.InsertFirst(11.2);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101.6);
    obj.InsertLast(111.7);
    obj.InsertLast(121.2);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertAtPos(61.7,3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}