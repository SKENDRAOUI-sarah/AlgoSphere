#include<stdio.h>
#include"unit_conversion.h"
int main(void) { 
  printf("2 km = %.10g cm\n", convertLength(2, 1, 7));
  printf("5 l = %.10g ml\n", convertVolume(5, 1, 2));
  printf("6 kg = %.10g mg\n", convertWeight(6, 1, 3));
  printf("75 Celsius = %.10g Fahrenheit \n", convertTemp(75, 1, 2));
  return 0; }
