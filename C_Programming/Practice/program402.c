#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
 int ilength = 0;
 int icnt = 0;

 ilength = strlen(str);

 str = str + (ilength - 1);

 while (ilength != 0)
 {
   printf("%s\n",str);
   str--;
   ilength--;
 }
}
int main()
{
  char Arr[50] = {'\0'};
  printf("Enter String :\n");
  scanf("%[^'\n']s",Arr);

  ReverseDisplay(Arr);
  return EXIT_SUCCESS;
}
