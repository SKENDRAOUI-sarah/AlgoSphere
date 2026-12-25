#include "number_theory.h"
static int gcd(int a, int b)
{
    int r;
    while (b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

static int lcm(int a, int b)
{
 if (a == 0 || b == 0)
{
    return 0;
}
    return a*b/gcd( a,  b);
}

int gcdArray(int numbers[], int n)
{
   int result;
   int i;
   if (n <= 0)
   {
    return 0;
   }
   
   result= numbers[0] ;
   for ( i = 1; i <= n-1; i++)
   {
    result= gcd(result, numbers[i] );
   }
   return result;
}

int lcmArray(int numbers[], int n)
{
   int result;
   int i;
   if (n <= 0)
   {
    return 0;
   }
   
   result= numbers[0] ;
   for ( i = 1; i <= n-1; i++)
   {
    result=lcm(result, numbers[i] );
   }
   return result;
}