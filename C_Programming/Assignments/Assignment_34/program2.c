//Write a recursive program which accept number from user and return 
//sumation of its digits

#include<stdio.h>
#include<stdlib.h>
/*
int Sum(int ino)
{
  int isum = 0,idigit = 0;
  for(int icnt = 0 ; icnt < ino ; icnt++)
 {
    if(ino != 0)
    {
        idigit = ino % 10;
        isum = isum + idigit;
        ino = ino / 10;
    }
 }
 return isum;
}
*/
int Sum(int ino)
{
    static int isum = 0;
    int idigit = 0;
    if(ino != 0)
    {
        idigit = ino % 10;
        isum = isum + (ino % 10);
        ino = ino / 10;
        Sum(ino);
    } 
    return isum;
 }

int main()
{
    int ivalue = 0,iret = 0;
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Sum(ivalue);

    printf("%d",iret);

    return 0;
}