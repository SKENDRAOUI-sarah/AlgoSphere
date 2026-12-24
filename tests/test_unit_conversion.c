#include<stdio.h>
#include"unit_conversion.h"
int main(void) { 
    double value;
    int from;
    int to;
    printf("enter the value\n");
    scanf("%lf",&value);
    printf("enter the value's unit\n 1 for km\n 2 for m\n 3 for cm\n 4 for mm\n");
    scanf("%d",&from);
    printf("enter the result's unit\n 1 for km\n 2 for m\n 3 for cm\n 4 for mm\n");
    scanf("%d",&to);
    printf("\nthe result is:%lf\n",convertLength(value, from, to));
    return 0; }