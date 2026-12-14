#include <stdio.h>
int main()
{
int P, T, R, SI;
printf("Enter the values for Principal amount, Time and Rate of interest (in Percentage)\n");
scanf("%d%d%d", &P, &T, &R);
SI = (P*T*R)/100;
printf("The Simple Interest is: %d\n", SI);
}
