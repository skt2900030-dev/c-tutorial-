// program to display the ASCII values of the string 


#include<stdio.h>
#include<string.h>
int main()
{
  char name[100]="SUMIT";
  
for(int i=0;i<6;i++){
  printf(" '%c'  has ASCII value : %d\n",name[i],name[i]);
}
  return 0;
}
