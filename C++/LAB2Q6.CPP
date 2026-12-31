#include<stdio.h>
int main()
{
float celsius=37.3,fahrenheit=98.2,c_f,f_c;
c_f=9.0/5.0*celsius+32;
f_c=5.0/9.0*(fahrenheit-32);
printf("\nCelsius to fahrenheit=%0.2f",c_f);
printf("\nFahrenheit to Celsius=%0.2f",f_c);
return 0;
}