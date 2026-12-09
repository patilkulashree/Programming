
#include<stdio.h>
#include<stdlib.h> //malloc aani ExXIT_SUCCESS sathi include kelele aahet

#pragma pack(1)//

typedef struct node
{
  int data;
  struct node *next;//pudhchya node cha address thewanara struct node *next pointer aahe

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int ino)
{
 

}
void InsertLast(PPNODE first,int ino)
{


}
int main()
{
  PNODE head = NULL; // hyane head nawacha pointer tayar hoto
                     //jo aata rikama aaahe mhnjech aata aapala pointer rikama aahe 
  
  InsertFirst(&head,51);// aapan ithe and ka wapral hyacha arth tula samjwun sangte he bagh 
                        //head nawachya pointer mahdye aaplyala ek elemenst store karaycha aahe  pan mg kasastore karshin mhnun &head wapraycha mhnje jar first elements cha address war jar tu element store kart asshin tar mg &head karaw lagen aani t catcg karnya sathi tul adoubke to doubke pointer karawa lagen .karan normal head cga address hafakt double pointer ahdych store hou shakto
  InsertFirst(&head,21);
  InsertFirst(&head,11);

  InsertLast(&head,101);
  InsertLast(&head,111);
  InsertLast(&head,121);

  return EXIT_SUCCESS;
}


