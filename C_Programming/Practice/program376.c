#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Maximum(int Arr[],int ilength)
{
    int icnt = 0,imax = 0;
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] > imax)
        {
            imax = Arr[icnt];
        }
    }
    return imax;
}
// Time Complexity = O(N/2); -> Worst
int main()
{
    int *ptr = NULL,iNo = 0;
    int isize = 0,icnt = 0,bret = 0,ivalue = 0;
    

    printf("Enter number of elements \n");
    scanf("%d",&isize);

    ptr = (int *)malloc( isize * sizeof(int) );
    if( NULL == ptr) 
    {
        printf("Error : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(icnt = 0;icnt < isize ;icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    printf("Enter the number that you want to search\n");
    scanf("%d",&ivalue);
    //Function call
    
    bret = Maximum(ptr,isize);
    printf("Maximum elements is : %d\n",bret);
    if(bret == true)
    {
        printf("It is available");
    }
    else
    {
        printf("not available");
    }

    free(ptr);

    return EXIT_SUCCESS;
}