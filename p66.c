#include <stdio.h>
int main(){
	int a[20][20], b[20][20], m, n, i, j;
	printf("Enter the rows and column of the matrix\n");
	scanf("%d%d", &m, &n);
	printf("Enter the elements of matrix A\n");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			scanf("%d", &a[i][j]);
		}
	}
	printf("Elements of matrix are\n");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			printf("%d\t", a[i][j]);
		}
		printf("\n");
	}
	printf("Transpose of Matrix\n");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			b[j][i]=a[i][j];
		}
	}
	printf("The resultent matrix is \n");
	for(i=0; i<m; i++){
		for(j=0; j<n; j++){
			printf("%d\t", b[i][j]);
		}
		printf("\n");
	}
	return 0;
}
