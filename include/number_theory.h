#ifndef NUMBER_THEORY_H
#define NUMBER_THEORY_H

/*
 * Computes the GCD of all numbers in an array.
 * numbers : the array
 * n       : the  number of numbers in the array
 * return  : the GCD of all numbers in the array
 */
int gcdArray(int numbers[], int n);

/*
 * Computes the lcm of all numbers in an array.
 * numbers : the array
 * n       : the  number of numbers in the array
 * return  : the lcm of all numbers in the array
 */
int lcmArray(int numbers[], int n);

/*
 * Checks whether a number is abundant 
 * n       : the  number 
 * return  : 1 if n is abundant and 0 if not
 */
int isAbundant(int n);

/*
 * Checks whether a number is deficient
 * n       : the  number 
 * return  : 1 if n is deficient and 0 if not
 */
int isDeficient(int n);

/*
 * Checks whether two numbers are amicable 
 * a      : the first number 
 * b      : the second number
 * return  : 1 if a and b are amicable and 0 if not
 */
int isAmicable(int a, int b);

/*
 * Displays all prime numbers in a given interval
 *  start  : the number which the interval starts with 
 *  end : the number which the interval ends with
 */
void generatePrimes(int start, int end);

#endif


