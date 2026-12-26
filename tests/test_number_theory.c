#include <stdio.h>
#include "number_theory.h"
int main(void)
{
    int a[] = {24, 36, 60}; 
    int single[] = {15};
    int withZero[] = {0, 18, 24};
 
    printf("three elments gcd :we expected: 12, Actual: %d\n",gcdArray( a, 3));
    printf("Single element gcd : expected 15, actual %d\n",gcdArray(single, 1));
    printf("With zero gcd : expected 6, actual %d\n",gcdArray(withZero, 3));  

    printf("\nthree elments lcm:we expect: 360, Actual: %d\n",lcmArray( a, 3));
    printf("Single element lcm: expected 15, actual %d\n",lcmArray(single, 1));
    printf("With zero lcm: expected 0, actual %d\n",lcmArray(withZero, 3));  

    printf("is 12 Abundant? %d\n",isAbundant(12));
    printf("is 8 Deficient? %d\n",isDeficient(8));
    
    printf("are 220 and 284 Amicable? %d\n",isAmicable(220, 284));
    printf("are 6 and 6 Amicable? %d\n",isAmicable(6, 6));

    printf("primes from 1 to 30:\n");
     generatePrimes(1 ,30 );

  return 0;    
}
