#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)

typedef struct node
{
  int data;
  struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)
{


}

void InsertLast(PPNODE first,int ino)
{

}
void Display(PNODE first)
{


}
int Count(PNODE first)
{
    
  return 0;
}
int main()
{

 PNODE head = NULL;
 int iret = 0;

 InsertFirst(&head,51);
 InsertFirst(&head,21);
 InsertFirst(&head,11);

 Display(head);

 iret = Count(head);
 printf("Number of nodes are : %d\n",iret);

 
 InsertLast(&head,51);
 InsertLast(&head,21);
 InsertLast(&head,11);

 Display(head);


return EXIT_SUCCESS;
}



