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
typedef struct node** PPNODE;

#pragma pack(1)
class DoublyCl
{
    public:
        PNODE first;
        PNODE last;
        int iCount;
        
        DoublyCl()
        {
            cout<<"Object Created Sucessfully\n";

            first = NULL;
            last = NULL;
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

    DoublyCl Obj;
    int iRet =0;

    Obj.InsertFirst(51);
    Obj.InsertFirst(21);
    Obj.InsertFirst(11);

    Obj.Display();

    iRet = Obj.Count();

    cout<<"Number of Nodes are: "<<iRet<<endl;

    

    return EXIT_SUCCESS;
}