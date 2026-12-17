#include <stdio.h>
void main(){
	char str[50][50];
	int n,i;
	printf("Enetr the number of names\n");
	scanf("%d", &n);
	printf("Enter %d names\n", n);
	for (i=0; i<n; i++){
		scanf("%s", str[i]);
	}
	printf("Entered names are\n");
	for (i=0; i<n; i++){
		printf("%s\n", str[i]);
	}
}
