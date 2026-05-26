#include "Temperature.h"

float toFahrenheit(float celsius)
{
    return (9.0 / 5.0) * celsius + 32;
}

float toKelvin(float celsius)
{
    return celsius + 273.15;
}

float toRankine(float celsius)
{
    return (celsius + 273.15) * (9.0 / 5.0);
}