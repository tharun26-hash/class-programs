#include <stdio.h>
int main(){
	int abc[3][3];
	int i, j;
	for (i=0; i<3; i++){
		for (j=0; j<3; j++){
			printf("Enter value for abc[%d][%d]: ", i, j);
			scanf("%d", &abc[i][j]);
		}
	}
	printf("Elements entered are: \n");
	for (i=0; i<3; i++){
		for (j=0; j<3; j++){
			printf("%d ", abc[i][j]);
		}
		printf("\n");
	}
	return 0;
}
