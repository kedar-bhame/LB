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
struct Dnode
{
    T data;
    Dnode <T> *next;
    Dnode <T> *prev;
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
    return EXIT_SUCCESS;
}