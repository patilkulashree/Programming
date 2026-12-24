// Write a program which returns addition of all element 
//from singly linear linked list

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

struct node
{
  int data;
  struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first,int ino)
{
 PNODE newn = NULL;
 newn = (PNODE)malloc(sizeof(NODE));

 newn -> next = NULL;
 newn -> data = ino;

 if(*first == NULL)
 {
   *first = newn;
 }
 else
 {
    newn -> next = *first;
    *first = newn ;
 }
}
int Addition(PNODE first)
{
    int isum = 0;

    while(first != NULL)
    {
        isum = isum + first -> data;
        first = first -> next;
    }
    return isum;
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11); 

    printf("%d\n",Addition(head));

    return 0;
}