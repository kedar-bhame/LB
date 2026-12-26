// DoublyCLX 
// copy of DoublyCL.cpp
// Done
// Done Dnode

#include<iostream>
using namespace std;

#pragma pack(1)
struct Dnode
{
    int data;
    struct Dnode *next;
    struct Dnode *prev;
};

#pragma pack(1)
class DoublyCL
{
            public:
                
            struct Dnode *first;
            struct Dnode *last;
            int iCount;

            DoublyCL()
            {
                iCount = 0;
                first = NULL;
                last = NULL;
            }

            void InsertFirst(int iNo)
            {
                struct Dnode *newn = new Dnode;
                newn->data = iNo;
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
            
            void InsertLast(int iNo)
            {
                struct Dnode *newn = new Dnode;
                newn->data = iNo;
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

            void InsertAtPos(int iNo, int iPos)
            {
                struct Dnode *temp = NULL;
                int iSize = 0, i = 0;
                iSize = Count();

                if((iPos < 1) || (iPos > iSize + 1))
                {
                    cout<<"Invalid Input"<<endl;
                    return;
                }

                if(iPos == 1)
                {
                    InsertFirst(iNo);
                }
                else if(iPos == iSize + 1)
                {
                    InsertLast(iNo);
                }
                else
                {
                    temp = first;
                    struct Dnode *newn = new Dnode;
                    newn->data = iNo;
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

            void DeleteFirst()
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

            void DeleteLast()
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

            void DeleteAtPos(int iPos)
            {
                struct Dnode *temp = NULL;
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

            void Display()
            {
                struct Dnode *temp = NULL;
                temp = first;

                do
                {
                    cout<<"| "<<temp->data<<" | <=> ";
                    temp = temp->next;
                } while (temp != first);
                cout<<endl;
                
            }

            int Count()
            {
                return iCount;
            }
        
};

int main()
{
    DoublyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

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

    obj.InsertAtPos(61,3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}