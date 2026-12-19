#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;

};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE first,PPNODE last,int iNo)
{

}
void InsertLast(PPNODE first,PPNODE last,int iNo)
{
    
}
void InsertAtPos(PPNODE first,PPNODE last,int iNo,int iPos)
{
    
}
void DeleteFirst(PPNODE first,PPNODE Last)
{

}
void DeleteLast(PPNODE first,PPNODE Last)
{
    
}
void DeleteAtPos(PPNODE first,PPNODE Last,int iPos)
{
    
}
void Display(PNODE First,PNODE Last)
{

}
int Count(PNODE First,PNODE Last)
{
    return 0;
}
int main()
{
    PNODE head = NULL;
    PNODE tail = NULL; //$

    return EXIT_SUCCESS;

}
