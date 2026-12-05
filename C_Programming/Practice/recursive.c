// Write a recursive program which display below pattern
// Output : *  *  *  *  *

#include<stdio.h>
#include<stdlib.h>


/*void Display(int ilength)
{
    int icnt = 0;
    for(icnt = 0 ; icnt <= ilength ; icnt++)
    {
        printf("*\t");
    }
}*/
void Display(int ilength)
{
    static int icnt = 1;

    if(icnt <= ilength)
    {
        printf("*\t");
        icnt++;
        Display(ilength);
    }
}
int main()
{
    int isize = 0;
    printf("Enter length : \n");
    scanf("%d",&isize);
    Display(isize);
    return 0;
}