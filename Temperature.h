#ifndef TEMPERATURE_H
#define TEMPERATURE_H

struct Temperature
{
    float celsius;
    float fahrenheit;
    float kelvin;
    float rankine;
};

float toFahrenheit(float celsius);

float toKelvin(float celsius);

float toRankine(float celsius);

#endif