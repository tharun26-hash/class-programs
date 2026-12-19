#include <stdio.h>

#define PI 3.14159265358979

double circle_area(double radius) {
    return PI * radius * radius;
}

int main() {
    double r;

    printf("Enter the radius of the circle: ");
    if (scanf("%lf", &r) != 1 || r < 0) {
        printf("Invalid radius.\n");
        return 1;
    }

    printf("Area of the circle: %.2f\n", circle_area(r));
    return 0;
}
