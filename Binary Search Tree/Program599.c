#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *Lchild;
    struct node *Rchild;
};
typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Insert(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE Temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn ->Lchild = NULL;
    newn ->Rchild = NULL;

    if(*first == NULL)   //Tree is Empty
    {
        *first = newn;
    }
    else                 //Tree Contains at least one Node 
    {
        Temp = *first;
        while(1)
        {
            if(iNo == Temp->data)  //Duplicate 
            {
                printf("Unable to insert: Duplicate Element");
                free(newn);
                break;
            }
            else if(iNo<Temp->data) //Data is Smaller
            {
                if(Temp->Lchild==NULL)
                {
                    Temp -> Lchild = newn;
                    break;
                }

                Temp = Temp->Lchild;
            }
            else if(iNo>Temp->data) //Data is Bigger
            {
                if(Temp->Rchild==NULL)
                {
                    Temp -> Rchild = newn;
                    break;
                }

                Temp = Temp->Rchild;
            }
        }
    }
}
int main()
{
    PNODE head = NULL;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);
    

    
    return EXIT_SUCCESS;
}