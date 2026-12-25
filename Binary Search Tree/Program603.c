#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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
bool Search(PNODE first,int iNo)
{
    bool bFlag = false;

    while(first!=NULL)
    {
        if(iNo==first->data)
        {
            bFlag = true;
            break;
        }
        else if(iNo<first->data)
        {
            first = first->Lchild;
            first = first ->Rchild;

        }
        else if(iNo>first->data)
        {

        }
    }
    return bFlag;
}
int main()
{
    PNODE head = NULL;
    bool bRet = false;

    Insert(&head,11);
    Insert(&head,7);
    Insert(&head,21);
    Insert(&head,15);
    Insert(&head,9);
    Insert(&head,51);
    Insert(&head,40);
    Insert(&head,29);
    Insert(&head,5);
    Insert(&head,4);
    Insert(&head,6);
    
    printf("\n Inorder Display\n");
    InOrder(head);

    bRet = Search(head,45);
    if(bRet==true)
    {
        printf("Element is Present");
    }
    else
    {
        printf("There is No Such Elements");
    }

    
    return EXIT_SUCCESS;
}