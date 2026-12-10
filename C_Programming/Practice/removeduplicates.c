#include<stdio.h>
#include<stdlib.h>

int removeElement(int* nums, int numsSize, int val) 
{
    int k = 0;
    for(int i = 0;i < numsSize ;i++)
    {
        if(nums[i] != val)
        {
            nums[k] = nums[i];
            k++;
        }
    }
    return k;
}
int main()
{
  int *ptr = NULL;
  int isize = 0,icnt = 0,iret = 0,ival = 0;

  printf("Enter number of elements : \n");
  scanf("%d",&isize);

  ptr = (int *)malloc(isize * sizeof(int));
  if(NULL == ptr)
  {
    printf("Error: Unable to allocate the memory \n");
    return EXIT_FAILURE;
  }
  printf("Enter the elements:\n");
  for(icnt = 0;icnt < isize ;icnt++)
  {
    scanf("%d",&ptr[icnt]);
  }
  printf("Enter the element that you want to remove :");
  scanf("%d",&ival);

  iret = removeElement(ptr,isize,ival);
  
  //Print the result
  printf("Remaining count k is %d\n",iret);
  printf("Updated array is :\n");

  for(icnt = 0;icnt < iret ; icnt++)
  {
    printf("%d\n",ptr[icnt]);
  }
  printf("\n");
  free(ptr);
  return EXIT_SUCCESS;
}

