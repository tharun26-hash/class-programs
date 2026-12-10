#include <stdio.h>
void main(){
float weight, height, BMI;
printf("Enter the height in meter: ");
scanf("%f", &height);
printf("Enter the weight in kg: ");
scanf("%f", &weight);
BMI=weight/(height*height);
printf("The Body Mass Weight is: %f\n", BMI);
}

