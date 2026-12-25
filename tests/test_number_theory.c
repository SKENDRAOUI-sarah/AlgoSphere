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

}