#include<stdio.h>
#include<stdlib.h>

// Consider below code snippet to solve given problem statements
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
int SearchFirstOcc(PNODE first,int ino)
{
    int ipos = 1;

    while(first != NULL)
    {
        if(first -> data == ino)
        {
            return ipos; 
        }
        *first = *first -> next;
         ipos++;
    }
    return -1;
}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11); 

    printf("%d\n",SearchFirstOcc(head,51));

    return 0;
}
// 1 .Write a program which search first occurrence of particular element from singly linear linked list
// Function should return position at which element is found


