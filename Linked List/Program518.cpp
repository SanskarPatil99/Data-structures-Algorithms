#include<iostream>
using namespace std;
#pragma pack(1)

struct node
{
    int data;
    struct node*next;

};

typedef struct node NODE;
typedef struct node* PNODE;

#pragma pack(1)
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

        }
        void InsertLast(int iNo)
        {

        }
        void InsertAtPos(int iNo,int iPos)
        {

        }
        void DeleteAtFirst()
        {

        }
        void DeleteAtLast()
        {

        }
        void DeleteAtPos(int iPos)
        {

        }
        int Count()
        {
            return iCount;
        }
        void Display()
        {

        }
};


int main()
{
    SinglyLL Obj;
    return EXIT_SUCCESS;
}