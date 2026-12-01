//Accept N numbers from user and accept one another
//number as No,return index of last occurrence of that 
//No

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[],int ilength , int ino)
{
    int icnt = 0;
    for(icnt = ilength - 1 ; icnt > 0 ; icnt--)
    {
        if(Arr[icnt] == ino)
        {
            return icnt;
        }
    }return -1;
}
int main()
{
    int isize = 0,iret = 0,icnt = 0, ivalue = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&isize);

    printf("Enter the number \n");
    scanf("%d",&ivalue);

    p = (int *)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return -1;
    }
    for(icnt = 0; icnt < isize ; icnt++)
    {
        printf("Enter element : %d\n",icnt + 1);
        scanf("%d",&p[icnt]);
    }
    iret = LastOcc(p,isize,ivalue);
    if(iret == -1)
    {
        printf("There is no such a number : \n");
    }
    else
    {
        printf("Last Occurrence of number is %d\n",iret);
    }
    free(p);
    return EXIT_SUCCESS;
}