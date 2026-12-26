// SinglyCLX
// copy of SinglyCL.cpp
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
class SinglyCL
{
    public:
        struct Snode *first;
        struct Snode *last;
        int iCount;

        SinglyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
            cout<<"Object created successfully\n";
        }

        void InsertFirst(int iNo)
        {
            struct Snode *newn = new Snode;
            newn->data = iNo;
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

        void InsertLast(int iNo)
        {
            struct Snode *newn = new Snode;
            newn->data = iNo;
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

        void InsertAtPos(int iNo, int iPos)
        {
            struct Snode *temp = NULL;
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
                struct Snode *newn = new Snode;
                newn->data = iNo;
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
                delete last->next;

                last->next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            struct Snode *temp = NULL;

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

        void DeleteAtPos(int iPos)
        {
            struct Snode *temp = NULL;
            struct Snode *target = NULL;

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

        void Display()
        {
            struct Snode *temp = NULL;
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

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;
    int iRet = 0;

    obj.Display();

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();
    iRet = obj.Count();
    cout<<"length : "<<iRet<<endl;

    obj.InsertAtPos(61,4);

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