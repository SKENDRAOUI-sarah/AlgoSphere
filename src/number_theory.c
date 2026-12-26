#include <stdio.h>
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

static int sumDivisors(int n)
{
  int sum;
  sum=0;
  int i;
  for ( i = 1; i < n; i++)
  {
    if(n % i== 0 ) 
    {  
       sum=sum+i;
    }
    
  }
  return sum;
}

static int isPrime(int n)
{
int i;
if (n<2)
{
return 0;
}

for ( i = 2; i < n; i++)
{
    if (n%i==0)
    {
      return 0;
    }
    
}
 return 1;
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

int isAbundant(int n)
{
    if (sumDivisors(n)>n)
    {
     return 1;
    }
    else
    return 0;
}

int isDeficient(int n)
{
    if (sumDivisors(n)<n)
    {
     return 1;
    }
    else
    return 0;
}

int isAmicable(int a, int b)
{
 if((a!=b) && (a==sumDivisors(b)) && (b==sumDivisors(a)))
 {
    return 1;
 }
 else
    return 0;
 
}

void generatePrimes(int start, int end)
{
    int i;
    for ( i = start; i <= end; i++)
    {
       if (isPrime(i)==1)
       {
        printf("%d ", i);
       }
       
    }
    
}