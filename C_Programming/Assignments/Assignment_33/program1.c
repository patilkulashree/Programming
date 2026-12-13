//Write a recursive program which display below 
//pattern
/*
Output * * * * *
*/
#include<stdio.h>
#include<stdlib.h>
/*
void Display(int ino)
{
   int icnt = 0;
   icnt = 1;
   while(icnt <= ino)
   {
    printf("*\t");
    icnt++;
   }
}
*/
void Display(int ino)
{
   static int icnt = 1;
   if(icnt <= ino)
   {
    printf("*\t");
    icnt++;
    Display(ino);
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