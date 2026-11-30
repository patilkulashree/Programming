#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
  int ilength = 0;
  int icnt = 0;

  ilength = strlen(str);
  
  str = str + (ilength - 1);
  while(ilength != 0)
  {
    printf("%c\n",*str);
    str--;
    ilength--;
  }
}
int main()
{
  char Arr[50] = {'\0'};
  printf("Enter string : \n");
  scanf("%[^'\n']s",Arr);
  
  ReverseDisplay(Arr);
  
  printf("Entered string is : %s\n",Arr);

  return EXIT_SUCCESS;
}

  