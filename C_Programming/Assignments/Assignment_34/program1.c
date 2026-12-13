// Write a recursive prpgram which accept number from
//user and display below pattern

// 5 * 4 * 3 * 2 * 1 *

#include<stdio.h>
#include<stdlib.h>
/*
void Display(int ino)
{
    int icnt = 0;
    for(icnt = ino;icnt >= 1 ; icnt--)
    {
        printf("%d\t*\t",icnt);
    }
}
*/
void Display(int ino)
{
    static int icnt = 1;
    if(ino >= 1)
    {
       printf("%d\t*\t",ino);
       icnt++;
       Display(ino - 1);
    }
}
int main()
{
    int ino;
    printf("Enter number \n");
    scanf("%d",&ino);

    Display(ino);
    return 0;

}