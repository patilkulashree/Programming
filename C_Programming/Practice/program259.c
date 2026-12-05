#include<stdio.h>
#include<stdlib.h>

int CountDigitsX(char *str)
{
  int iCount = 0;
  while(*str != '\0')
  {
    if((*str >='0') && (*str <= '9')
    {
       iCount++;
    }
    str++;
  }return iCount;
} 

int main()
{
   char arr[100] = {'\0'};
   int iret = 0;

   printf("Enter String \n");
   scanf("%[^'\n']s",arr);

   iret = CountDigitsX(arr);
   printf("Frequency of digits : %d\n",iret);
   
   return EXIT_SUCCESS;
}

   
   