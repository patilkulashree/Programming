#include<stdio.h>
#include<stdlib.h>

int DuplicateElement(int arr[],int ilength)
 {
    int i = 0;
    for(int j = 1; j <= ilength ; j++)
    {
        if(arr[j] != arr[i])
        {
            i++;
            arr[i] = arr[j];
        }
    }
    return i + 1;
 }
 int main()
 {
    int icnt = 0,isize = 0,iret = 0;
    int *p = NULL;

    printf("Enter number of elements \n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));
    if(p == NULL)
    {
        printf("Error : Unable to allocate the memory\n");
        return -1;
    }
    for(icnt = 0;icnt < isize ;icnt++)
    {
        printf("Enter element : %d",icnt + 1);
        scanf("%d",&p[icnt]);
    }

    iret = DuplicateElement(p,isize);
    printf("Return statement : %d",iret);
    free(p);

    return EXIT_SUCCESS;
 }
    
