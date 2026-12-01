//Accept N number from user and accept one number
// as no and return frequency of no from it 
#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[],int ino,int ilength)
{
    int icnt = 0 ,iCount = 0;
    for(icnt = 0;icnt < ilength ; icnt++)
    {
        if(Arr[icnt] == ino)
        {
            iCount++;
        }
    }
    return iCount; 
}
int main()
{
    int isize = 0,iret = 0,icnt = 0,ivalue = 0;
    int *ptr = NULL;

    printf("Enter number of element : \n");
    scanf("%d",&isize);

    printf("Enter the number : \n");
    scanf("%d",&ivalue);

    ptr = (int *)malloc(isize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory :\n");
        return -1;
    }
    for(icnt = 0; icnt < isize ; icnt++)
    {
        printf("Enter the element : %d\n",icnt + 1);
        scanf("%d",&ptr[icnt]);
    }

    iret = Frequency(ptr,ivalue,isize);

    printf("Frequency of element is %d",iret);

    free(ptr);

    return EXIT_SUCCESS;

}