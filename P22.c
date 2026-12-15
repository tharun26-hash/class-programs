#include <stdio.h>
void main()
{
int n_10, n_20, n_50, n_100, total_amt;
printf("Enter the number of notes & coins of 10 Rupees: ");
scanf("%d", &n_10);
printf("Enter the number of notes & coins of 20 Rupees: ");
scanf("%d", &n_20);
printf("Enter the number of notes of 50 Rupees: ");
scanf("%d", &n_50);
printf("Enter the number of notes of 100 Rupees: ");
scanf("%d", &n_100);
total_amt=(n_10*10)+(n_20*20)+(n_50*50)+(n_100*100);
printf("The total amount saved in the piggy bank is: %d\n", total_amt);
}
