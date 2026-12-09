#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)

struct node
{
  int data ;
  struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

int main()
{
  struct node obj1;
  struct node *p = NULL;
  struct node **q = NULL;

  obj1.data = 11;
  obj1.next = NULL;

  p = &obj1;
  q = &p;

 return EXIT_SUCCESS;
}




