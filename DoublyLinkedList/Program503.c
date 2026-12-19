#include<stdio.h>
#include<stdlib.h>
#pragma pack(1) //avoid padding

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev; //$
}NODE,*PNODE,*PPNODE;

int main()
{
    PNODE head = NULL;
    
    return EXIT_SUCCESS;

}