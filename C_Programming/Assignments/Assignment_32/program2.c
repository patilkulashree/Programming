// Write recursive program which display beow pattern
//  1  2  3   4   5
#include<stdio.h>
#include<stdlib.h>

/*void Display()
{
    int icnt = 0;
    for(icnt = 1 ;icnt <= 5;icnt++)
    {
        printf("%d\t",icnt);
    }

}*/
void Display()
{
    static int icnt = 1;
    if(icnt <= 5)
    {
        printf("%d\t",icnt);
        icnt++;
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}