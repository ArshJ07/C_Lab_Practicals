#include <stdio.h>
int main()
{
 float celcius,convert;
 scanf("\n%f",&celcius);
 printf("Celcius%.2f:",celcius);
 convert=(celcius*1.8)+32;
 printf("\nConversion of celcius to fahrenhiet is:%.2f",convert);
 return 0;
}