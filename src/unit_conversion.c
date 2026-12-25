#include <math.h>
#include "unit_conversion.h"

static double lengthFactor(int unit)
{
    switch (unit)
    {
    case 1:
        return 1000.0; // km
    case 2:
        return 1.0; // m
    case 3:
        return 0.01; // cm
    case 4:
        return 0.001; // mm
    default:
        return NAN;
    }
}
static double volumeFactor(int unit)
{
    switch (unit)
    {
    case 1:
        return 1.0; // l
    case 2:
        return 0.001; // ml
    default:
        return NAN;
    }
}
static double weightFactor(int unit)
{
    switch (unit)
    {
    case 1:
        return 1000.0; // kg
    case 2:
        return 1.0; // g
    case 3:
        return 0.001; // mg
    default:
        return NAN;
    }
}
double convertLength(double value, int from, int to)
{
    double m;
    m = lengthFactor(from) * value;
    value = m / lengthFactor(to);
    return value;
}

double convertVolume(double value, int from, int to)
{
    double l;
    l = volumeFactor(from) * value;
    value = l / volumeFactor(to);
    return value;
}
 
double convertWeight(double value, int from, int to)
{
    double g;
    g = weightFactor(from) * value;
    value = g / weightFactor(to);
    return value;
}

double convertTemp(double value, int from, int to)
{
    if( (from== 1 && to== 1) || (from==2 && to== 2))
    {
        return value; 
    }
    if( from== 1 && to== 2 )
    { 
     return value*9.0/5.0 + 32;
    } 
    if(from==2 && to==1)
    {
     return (value-32)*5.0/9.0;
    }
     return NAN;
    
 }