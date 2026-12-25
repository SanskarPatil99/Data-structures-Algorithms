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
void InOrder(PNODE first)
{
    if(first!=NULL)
    {
        InOrder(first->Lchild);
        printf("%d\n",first->data);
        InOrder(first->Rchild);

    }
}
void PreOrder(PNODE first)
{
    if(first!=NULL)
    {
        printf("%d\n",first->data);
        PreOrder(first->Lchild);
        PreOrder(first->Rchild);
    }
}
void PostOrder(PNODE first)
{
    if(first!=NULL)
    {
        PostOrder(first->Lchild);
        PostOrder(first->Rchild);
        printf("%d\n",first->data);
    }
}
int main()
{
    PNODE head = NULL;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

    printf("\n Inorder Display\n");
    InOrder(head);

    printf("\n Preorder Display\n");
    PreOrder(head);

    printf("\n PostOrder Display\n");
    PostOrder(head);

    

    
    return EXIT_SUCCESS;
}