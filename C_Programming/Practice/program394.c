#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool  CheckPalindrome(int arr[],int ilength)
{
    int istart = 0,iend = 0;
    bool bflag = false;

    istart = 0 ,iend = ilength - 1;
    bflag = true;

    while(istart < iend)
    {
        if(arr[istart] != arr[iend])
        {
            bflag = false;
            break;
        }

        istart++;
        iend--;
     }
     return bflag;
}

int main()
{
    int *ptr = NULL;
    int isize = 0,icnt = 0;
    
    printf("Enter number of elements  :\n");
    scanf("%d",&isize);

    ptr = (int *)malloc(isize * sizeof(int));
    if(NULL == ptr) 
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }
    printf("Enter the elements : \n");
    for(icnt = 0; icnt < isize ;icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }
    
    if(CheckPalindrome(ptr,isize))     //if(true)  //if(false)
    {
        printf("Array is palindrome \n");
    }
    else
    { 
       printf("Array is not palindrome \n");
    }
    free(ptr);
    
    return EXIT_SUCCESS;
}
