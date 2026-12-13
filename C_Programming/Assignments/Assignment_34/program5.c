#include<stdio.h>
#include<stdlib.h>

 /*
 int Mult(int ino)
    {
        int imult = 1;
        int idigit = 0;
        while(ino != 0)
        {
            idigit = ino % 10;
            imult = imult * idigit;
            ino = ino / 10;
        }return imult;
        
    }
 */
 int Mult(int ino)
 {
    static int imult = 1;
    int idigit = 0;

    if(ino != 0)
    {
        int idigit = ino % 10;
        imult = imult * idigit;
        ino = ino / 10;
        Mult(ino);
    }
    return imult;
 }
    int main()
    {
        int ivalue = 0,iret = 0;
        printf("Enter number : \n");
        scanf("%d",&ivalue);

        iret = Mult(ivalue);
        
        printf("%d",iret);

        return 0;
    }