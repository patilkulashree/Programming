#include<stdio.h>
#include<stdlib.h>
/*
void Display()
{
    int icnt = 0;
    for(icnt = 65; icnt <= 70;icnt++)
    {
        printf("%c\t",icnt);
    }
}

void Display()
{
    int icnt = 65;
    while(icnt <= 70)
    {
        printf("%c\t",icnt);
        icnt++;
    }
}
*/
void Display()
{
    static int icnt = 65;
    if(icnt <= 70)
    {
        printf("%c\t",icnt);
        icnt++;
        Display();
    }
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}