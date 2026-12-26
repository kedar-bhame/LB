// DoublyLLX
// copy of DoublyLL.cpp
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
class DoublyLL
{
    public:
        struct Dnode *first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of SinglyLL gets created successfully\n";
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct Dnode *newn = new Dnode;
            newn->data = iNo;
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

        void InsertLast(int iNo)
        {
            struct Dnode *temp = NULL;
            struct Dnode *newn = new Dnode;
            newn->data = iNo;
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

        void InsertAtPos(int iNo, int iPos)
        {
            struct Dnode *temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position"<<endl;
                return;
            }

            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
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

        void DeleteLast()
        {
            struct Dnode *temp = NULL;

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

        void DeleteAtPos(int iPos)
        {
            struct Dnode *temp = NULL;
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

        void Display()
        {
            struct Dnode *temp = NULL;
            temp = first;
            
            cout<<"NULL <=> ";
            while(temp != NULL)                   
            {
                cout<<"| "<<temp->data<<" | <=> ";
                temp = temp->next;
            }
            cout<<" NULL"<<endl;
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;
    int iRet;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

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

    obj.InsertAtPos(61,3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count is : "<<iRet<<endl;

    return EXIT_SUCCESS;
}