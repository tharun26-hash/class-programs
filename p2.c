#include <stdio.h>
#include <math.h>
int main()
{
int x1, y1, x2, y2, dist, Answer;
printf("Enter the values for x1, y1, x2, y2 :\n");
scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
dist=(x2-x1)*(x2-x1)+(y2-y1)*(y2-y1);
Answer=sqrt(dist);
printf("Euclidian Distance is: %d\n", Answer);
}
