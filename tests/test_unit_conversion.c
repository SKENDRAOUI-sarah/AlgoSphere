#include<stdio.h>
#include"unit_conversion.h"
int main(void) { 
  printf("2 km = %g cm\n", convertLength(2, 1, 3));
  printf("5 l = %g ml\n", convertVolume(5, 1, 2));
  return 0; }
