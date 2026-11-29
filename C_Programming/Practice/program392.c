#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[],int ilength)
{
  int iStart = 0,iEnd = 0,iTemp = 0;
  iStart = 0;
  iEnd = ilength - 1;

  while(iStart < iEnd)
  {
    iTemp = Arr[iStart];
    Arr[iStart] = Arr[iEnd];
    Arr[iEnd] = iTemp;

    iStart++;
    iEnd--;
  }
}
int main()
{
  int *ptr = NULL;
  int isize = 0,icnt = 0,iret = 0;

  printf("Enter number of elements : \n");
  scanf("%d",&isize);
  
  ptr = (int *)malloc(isize * sizeof(int));
  if(NULL == ptr)
  {
    printf("Error : unable to allocate the memory : \n");
    return EXIT_FAILURE;
  }
  printf("Enter the elements : \n");
  for(icnt = 0;icnt < isize ;icnt++)
  {
    scanf("%d",&ptr[icnt]);
  }
  Reverse(ptr,isize);
  
  printf("Array after updation :\n");
  for(icnt = 0;icnt < isize ; icnt++)
  {
    printf("%d\n",ptr[icnt]);  
  }
  free(ptr);
  return EXIT_SUCCESS;
}
