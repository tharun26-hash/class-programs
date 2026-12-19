#include<stdio.h>
void swap_val(int x,int y)
{
 int temp;
 temp=x;
 x=y;
 y=temp;
 printf("BED NUMBERS AFTER SWAPPING USING CALL BY VALUE\n");
 printf("BED1=%d\t,BED2=%d\n",x,y);
}
void swap_ref(int*x,int*y)
{
 int temp;
 temp=*x;
 *x=*y;
 *y=temp;
}
void main()
{
 int x,y;
 printf("ENTER THE BED NUMBERS OF TWO PATIENTS:");
 scanf("%d%d",&x,&y);
 printf("ORIGNAL PATIENT BED ASSIGNMENTS:\n");
 printf("BED1=%d\t,BED2=%d\n",x,y);
 printf("DEMONSTRATING CALL BY VALUE\n");
 swap_val(x,y);
 printf("DEMONSTRATING CALL BY REFERENCE\n");
 swap_ref(&x,&y);
 printf("BED NUMBERS AFTER SWAPPING USING CALL BY REFERENCE\n");
 printf("BED1=%d\t,BED2=%d\n",x,y);
}
