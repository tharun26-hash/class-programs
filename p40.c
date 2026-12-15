#include <stdio.h>
int main(){
	int num, rev=0, remainder, temp;
	printf("Enter the number to check: ");
	scanf("%d", &num);
	temp=num;
	
	while (num!=0){
		remainder=num%10;
		rev=rev*10+remainder;
		num/=10;
	}	
	
	if (rev==temp){
		printf("The number is pallindrome\n");}
	else{
		printf("The number is not pallindrome\n");}
	return 0;
}
