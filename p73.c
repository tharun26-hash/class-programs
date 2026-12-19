#include<stdio.h>
void main()
{
char fname[50],lname[10],name[100];
int i=0,j=0,len=0,limit;
printf("enter first name");
scanf("%s",fname);
printf("enter last name initial");
scanf("%s",lname);
printf("enter wristband character limit:");
scanf("%d",&limit);
while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;
while(lname[j]!='\0')
{
name[i]=lname[j];
i++;
j++;
}
name[i]='\0';
while(name[len]!='\0'){
len++;
}
printf("\n combined name %s",name);
printf("\n length of name %d",len);
if(len<=limit)
printf("\n name fits on the wrist band");
else
printf("\n name exceeds the wristband character limit");
}
