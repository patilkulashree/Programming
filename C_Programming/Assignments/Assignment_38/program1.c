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
int Minimum(PNODE first)
{
    if (first == NULL)
    {
        return -1; //Or handle empty list according to your assignment
    }
    int imin = first -> data;
    
    while(first != NULL)
    {
        if(first-> data < imin)
        {
            imin = first -> data;
        }
        first = first -> next;
    }
    return imin;
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11); 

    printf("%d\n",Minimum(head));

    return 0;
}