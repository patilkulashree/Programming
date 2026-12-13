#include<stdio.h>
#include<stdlib.h>

void display(int ino)
{
    static int icnt = 'a';
    if(icnt < 'a' + ino)
    {
        printf("%c\t",icnt);
        icnt++;
        display(ino);
    }
}
int main()
{
    int ivalue = 0;
    printf("Enter number");
    scanf("%d",&ivalue);

    display(ivalue);
    return 0;
}