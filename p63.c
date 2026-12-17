#include <stdio.h>
#include <math.h>
#include <stdlib.h>
void main(){
float a, b, c, desc, root1, root2, real, img;
printf("Enter the coefficients of Quadratic Equation of form ax^2+bx+c\n");
printf("Enter the coefficient <a>: ");
scanf("%f", &a);
if(a==0){
	printf("Invalid input OR Invalid form of equation\n");
	exit(0);}

printf("Enter the coefficient <b>: ");
scanf("%f", &b);
printf("Enter the coefficient <c>: ");
scanf("%f", &c);

desc=(b*b)-(4*a*c);
root1=((-b)+sqrt(desc))/(2*a);
root2=((-b)-sqrt(desc))/(2*a);

if (desc>0){
	printf("The equation is real & distinct\n");
	printf("Root 1 is %.2f\n", root1);
	printf("Root 2 is %.2f\n", root2);}
else if(desc==0){
	printf("The equation is real & equal\n");
	printf("Root is %.2f\n", root1);}
else{
	printf("The equation is complex & imaginary\n");
	real=((-b)+sqrt(fabs(desc)))/(2*a);
	img=((-b)-sqrt(fabs(desc)))/(2*a);
	printf("root1 is %.2f+i(%.2f)\n", real, img);
	printf("root2 is %.2f-i(%.2f)\n", real, img);
	}
}

