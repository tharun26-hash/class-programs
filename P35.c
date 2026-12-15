#include <stdio.h>
void main() {
int age;
printf("Enter the age:");
scanf("%d", &age);
if (age>=18)
printf("Eligible to vote\n");
else
printf("Not eligible to vote\n");
}
