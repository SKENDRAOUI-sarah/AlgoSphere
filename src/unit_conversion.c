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
 