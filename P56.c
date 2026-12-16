#include <stdio.h>
int main(){
	int marks[5]={90, 85,70, 60, 75};
	int i;
	for (i=0; i<5; i++){
		printf("Marks[%d]=%d\n", i, marks[i]);
	}
	return 0;
}
