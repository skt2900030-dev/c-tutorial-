#include<stdio.h>
int main()
{
/*if n=3
   matrix should be like

   1  2  3
   1  2  3
   1  2  3
if n=4
   1  2  3  4
   1  2  3  4
   1  2  3  4
   1  2  3  4
  
  */
  //accepting the numbers of coloumns and rows in matrix
  int n;
  scanf("%d ",&n);
//printing the matrix using array travellser
  for(int i=0;i<n;i++)
    {
      for(int j=1;j<=n;j++)
        {
          printf("%4d",j);
        }
      printf("\n");
    }
  return 0;
  
}
