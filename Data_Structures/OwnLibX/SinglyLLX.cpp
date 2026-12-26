// SinglyLLX
// copy of SinglyLL.cpp
// Done
// Done Snode
#include<iostream>
using namespace std;

#pragma pack(1)
struct Snode
{
    int data;
    struct Snode *next;
};

#pragma pack(1)
class SinglyLL
{
    public:
        struct Snode *first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of SinglyLL gets created successfully\n";
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct Snode *newn = NULL;

            newn = new Snode;

            newn->data = iNo;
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

        void InsertLast(int iNo)
        {
            struct Snode *newn = NULL;
            struct Snode *temp= NULL;

            newn = new Snode;

            newn->data = iNo;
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

        void InsertAtPos(int iNo, int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *newn = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid position\n";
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
                
                newn = new Snode;
                newn->data = iNo;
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

        void DeleteFirst()
        {
            struct Snode *temp = NULL;
            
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

        void DeleteLast()
        {
            struct Snode *temp = NULL;
            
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

        void DeleteAtPos(int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *target = NULL;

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

        void Display()
        {
            struct Snode *temp = NULL;
            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp->next;
            }
            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLL obj;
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