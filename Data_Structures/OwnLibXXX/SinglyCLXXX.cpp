// SinglyCLXX
// copy of SinglyCLX.cpp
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
class SinglyCL
{
    private :
        Snode <T> *first;
        Snode <T> *last;
        int iCount;
    
    public:

        SinglyCL();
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
SinglyCL <T> :: SinglyCL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
    cout<<"Object created successfully\n";
}

template <class T>
void SinglyCL <T> :: InsertFirst(T Value)
{
    Snode <T> *newn = new Snode <T>;
    newn->data = Value;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;              
        first = newn;
        last->next = first;
    }
    iCount++;
}

template <class T>
void SinglyCL <T> :: InsertLast(T Value)
{
    Snode <T> *newn = new Snode <T>;
    newn->data = Value;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
        newn->next = first;              
    }
    iCount++;
}

template <class T>
void SinglyCL <T> :: InsertAtPos(T Value, int iPos)
{
    Snode <T> *temp = NULL;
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
        Snode <T> *newn = new Snode <T>;
        newn->data = Value;
        newn->next = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
        
        last->next = first;

        iCount++;
    }
}

template <class T>
void SinglyCL <T> :: DeleteFirst()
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
        delete last->next;

        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL <T> :: DeleteLast()
{
    Snode <T> *temp = NULL;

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
        temp = first;

        // cout<<"working till here great"<<endl;
        // cout<<"last : "<<last<<endl;

        while(temp->next != last)
        {
            temp = temp->next;
        }
        delete temp->next;
        last = temp;

        last->next = first;
    }
    iCount--;
}

template <class T>
void SinglyCL <T> :: DeleteAtPos(int iPos)
{
    Snode <T> *temp = NULL;
    Snode <T> *target = NULL;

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
    else if(iPos == iCount)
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
        target = temp->next;
        temp->next = temp->next->next;

        last->next = first;

        iCount--;
    }
}

template <class T>
void SinglyCL <T> :: Display()
{
    Snode <T> *temp = NULL;
    temp = first;

    if((first == NULL) || (last == NULL))
    {
        return;
    }

    cout<<"NULL ";
    do{
        cout<<"| "<<temp->data<<" | -> ";
        // cout<<" address : "<<temp<<endl;
        // cout<<" address->next : "<<temp->next<<endl;
        temp = temp->next;
    }while(temp != first);

    cout<<"NULL\n";
    // cout<<"first : "<<first<<endl;
    // cout<<"last : "<<last<<endl;

}

template <class T>
int SinglyCL <T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyCL <float> obj;
    int iRet = 0;

    obj.Display();

    obj.InsertFirst(51.2);
    obj.InsertFirst(21.4);
    obj.InsertFirst(11.2);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.InsertLast(101.5);
    obj.InsertLast(111.6);
    obj.InsertLast(121.3);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.InsertAtPos(61.5,4);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    return EXIT_SUCCESS;
}