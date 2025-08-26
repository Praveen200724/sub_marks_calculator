//MINI PROJECT

//Sum of Marks of Subjects and their percenatege

#include<stdio.h>
int main()
{
	int p,c,m,h,e,tom,mm,total;
	float per;
	printf("Enter Max marks in one subject : ");
	scanf("%d",&mm);
	printf("Enter marks of 5 subjects(p,c,m,h,e) : ");
	scanf("%d%d%d%d%d",&p,&c,&m,&h,&e);
	tom = p+c+m+h+e;
	total = mm * 5;
	per = ((float)tom/total)*100;
	printf("\nTotal obtained Marks : %d / %d",tom,total);
	printf("\nPercenatage obtained : %.2f",per);
	return 0;
}
