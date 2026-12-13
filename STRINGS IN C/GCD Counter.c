#include <stdio.h>
int main()
{
    int a, b, min, gcd = 1, i = 1;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    min = (a < b) ? a : b;
  
    while (i <= min)
    {
        if (a % i == 0 && b % i == 0)
         {
              gcd = i;
         }
      i++;
    }
    printf("GCD of %d and %d is %d", a, b, gcd);
return 0;
}
