#include <stdio.h>
void main() {
float C, F;
printf("Enter the temperature in celsius: ");
scanf("%f", &C);
F=(C*9/5)+32;
printf("The temperature in Farenheit is: %f\n", F);
}
