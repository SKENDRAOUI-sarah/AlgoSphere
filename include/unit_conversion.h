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
/*
  Converts a Volume from one unit to another.
  value : the Volume to convert
  from  : source unit (1=l, 2=ml)
  to    : target unit (same codes)
  return: the converted value, or NAN if a unit code is invalid
 */
double convertVolume(double value, int from, int to);

/*
  Converts a Weight from one unit to another.
  value : the Weight to convert
  from  : source unit (1=kg, 2=g, 3=mg)
  to    : target unit (same codes)
  return: the converted value, or NAN if a unit code is invalid
 */
double convertWeight(double value, int from, int to);
 
/*
  Converts a Temp from one unit to another.
  value : the Temp to convert
  from  : source unit (1=Celsius, 2=Fahrenheit)
  to    : target unit (same codes)
  return: the converted value, or NAN if a unit code is invalid
 */
double convertTemp(double value, int from, int to);
#endif