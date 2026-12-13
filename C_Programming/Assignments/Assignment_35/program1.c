// Write a recursive program which accept string from user
//and count white spaces

#include<stdio.h>
/*
int WhiteSpace(char *str)
{

    int i = 0;
    int icount = 0;
    while(str[i] != '\0')
    {
        if(str[i] == ' ' )
        {
           icount++;
        }i++;
    }return icount;
}
*/
int WhiteSpace(char *str)
{

    int i = 0;
    static int icount = 0;
    if(str[i] != '\0')
    {
        if(str[i] == ' ' )
        {
           icount++;
        }i++;
        WhiteSpace()
    }return icount;
}
int main()
{
  char arr[20];
  int iret = 0;
  printf("Enter String : \n");
  scanf("%[^'\n']s",arr);

  iret = WhiteSpace(arr);
  printf("White space count : %d",iret);
  return 0;
}
