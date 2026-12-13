//Write a recursive program which display below 
//pattern
/*
Output 5 4 3 2 1
*/

#include<stdio.h>
#include<stdlib.h>
/*
void Display(int ino)
{
   int icnt = 0;
   icnt = ino;
   while(icnt >= 1)
   {
    printf("%d\t",icnt);
    icnt--;
    }
}
int main()
{
    int ivalue = 0;
    printf("Enter number \n");
    scanf("%d",&ivalue);
    Display(ivalue);

    return EXIT_SUCCESS;
}
*/
void Display(int ino)
{
   static int icnt = 1;
   if(ino >= 1)
   {
    printf("%d\t",ino);
    Display(ino - 1);
   }
}
int main()
{
    int ivalue = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    Display(ivalue);
    return EXIT_SUCCESS;
}
