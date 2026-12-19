#include<iostream>
#include<cstdlib>          
using namespace std;
#pragma pack(1)

struct node
{
    int data;
    struct node*next;

};

typedef struct node NODE;
typedef struct node* PNODE;

class SinglyLL
{
    public:
        PNODE first;
        int iCount;
        
        SinglyLL()
        {
            cout<<"Object of SinglyLL gets Created Succesfully"<<endl;
            first = NULL;
            iCount = 0;

        }
        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new node;
            newn->data = iNo;
            newn->next = NULL;

            if(first==NULL)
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
            PNODE newn = NULL;
            newn = new node;
            PNODE temp = NULL;
            newn->data = iNo;
            newn->next =NULL;
            if(first==NULL)
            {
                newn->next = first;
                first = newn;
            }
            else
            {
                temp = first;

                while(temp->next!=NULL)
                {
                    temp = temp->next;
                }
                temp->next = newn;
            }
             
            iCount++;
        }
        void InsertAtPos(int iNo,int iPos)
        {

        }
        void DeleteFirst()
        {
            PNODE temp = first;
            if (first == NULL)  //LL is Empty
            {
                return;
            }
            else if(first->next==NULL) // LL Contains 1 Node
            {
                 delete first;
                 first = NULL;
            }
            else
            {
                 temp = first;

                 first = first->next;
                 delete temp;
            }
           
            iCount--;

        }
        void DeleteLast()
        {
            PNODE temp = first;
            if (first == NULL)  //LL is Empty
            {
                return;
            }
            else if(first->next==NULL) // LL Contains 1 Node
            {
                 delete first;
                 first = NULL;
            }
            else
            {
                while(temp->next->next!=NULL)
                {
                    temp = temp->next;
                }
                delete temp->next;      // FIX: delete after the loop
                temp->next = NULL;      // FIX: new last node points to NULL
            }                           // FIX: missing closing brace

            iCount--;
        }
        
        void DeleteAtPos(int iPos)
        {

        }
        void Display()
        {
            PNODE temp = NULL;

            temp = first;
            while(temp!=NULL)
            {
                cout<<"| "<<temp->data<<" |";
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

    SinglyLL Obj;
    int iRet =0;

    Obj.InsertFirst(51);
    Obj.InsertFirst(21);
    Obj.InsertFirst(11);

    Obj.Display();

    iRet = Obj.Count();
    cout<<"Number of Nodes are: "<<iRet<<endl;

    Obj.InsertLast(101);
    Obj.InsertLast(121);
    Obj.InsertLast(151);

    Obj.Display();                    
    
    iRet = Obj.Count();
    cout<<"Number of Nodes are: "<<iRet<<endl;

    Obj.DeleteFirst();
    
    Obj.Display();                    
    
    iRet = Obj.Count();
    cout<<"Number of Nodes are: "<<iRet<<endl;

    Obj.DeleteLast();                 // added to test the fixed function

    Obj.Display();

    iRet = Obj.Count();
    cout<<"Number of Nodes are: "<<iRet<<endl;

    return EXIT_SUCCESS;
}