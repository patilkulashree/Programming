// Write a recursive program which accept string
//from user and count number of characters

#include<stdio.h>
#include<stdlib.h>

/*int Strlen(char *str)
{
   int icount = 0;
   while(*str !='\0')
   {
      icount++;
      str++;
   }
   return icount;
}
*/
int Strlen(char *str)
{
    static int icount = 0;
    if(*str !='\0')
    {
       icount++;
       str++;
       Strlen(str + 1);
    }
    return icount;
}
int main()
{
    int iret = 0;
    char arr[20];

    printf("Enter string\n");
    scanf("%[^'\n']s",arr);

    iret = Strlen(arr);
    printf("%d",iret);

    return 0;
}