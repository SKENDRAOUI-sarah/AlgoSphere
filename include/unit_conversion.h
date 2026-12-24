#ifndef UNIT_CONVERSION_H
#define UNIT_CONVERSION_H

/*
  Converts a length from one unit to another.
  value : the length to convert
  from  : source unit (1=km, 2=m, 3=cm, 4=mm)
  to    : target unit (same codes)
  return: the converted value, or NAN if a unit code is invalid
 */
double convertLength(double value, int from, int to);

#endif