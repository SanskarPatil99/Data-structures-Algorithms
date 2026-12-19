#include<iostream>
using namespace std;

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
        int iCount()
        {
            return iCount;
        }
        void Display()
        {

        }
};


int main()
{
    
    return EXIT_SUCCESS;
}