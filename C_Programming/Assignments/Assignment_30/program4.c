//Accept N number from user and accept Range,
//Display all elements from that range

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[],int ilength ,int istart ,int iend)
{
    int icnt = 0;
    for(icnt = istart ; icnt <= iend ; icnt++)
    {
        printf("%d\t",Arr[icnt]);
    }

}
int main()
{
    int isize = 0,iret = 0,icnt = 0,ivalue1 = 0,ivalue2 = 0;
    int *p = NULL;

    printf("Enter number of elements\n");
    scanf("%d",&isize);

    printf("Enter the starting point\n");
    scanf("%d",&ivalue1);

    printf("Enter the ending point \n");
    scanf("%d",&ivalue2);

    p = (int *)malloc(isize * sizeof(int));

    if(p == NULL)
    {
        printf("Error : Unable to allocate the memory ");
        return -1;
    } 
    
    for(icnt = 0;icnt < isize ;icnt++)
    {
        printf("Enter element : %d",icnt);
        scanf("%d",&p[icnt]);
    }

    Range(p,isize,ivalue1,ivalue2);

    free(p);
    return EXIT_SUCCESS;

}