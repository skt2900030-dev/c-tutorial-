//program to read the input string from the user 
//print its number of characters and size of string;

#include<stdio.h>
#include<string.h>
int main()
{
  char string[100];
  scanf("%s",string);

  printf("Characters in String : %d\n",(int) strlen(string));
  printf("Size of String : %d\n",(int) sizeof(string));
  return 0;
}
