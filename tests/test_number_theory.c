#include <stdio.h>
#include "number_theory.h"
int main(void)
{
    int a[] = {24, 36, 60}; 
    int single[] = {15};
    int withZero[] = {0, 18, 24};
 
    printf("three elments :we expected: 12, Actual: %d\n",gcdArray( a, 3));
    printf("Single element: expected 15, actual %d\n",gcdArray(single, 1));
    printf("With zero: expected 6, actual %d\n",gcdArray(withZero, 3));  
}