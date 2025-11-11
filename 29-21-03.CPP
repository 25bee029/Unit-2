#include<stdio.h>
#include<conio.h>
void main()

{
	clrscr();
	int a[10],temp,n,j;
	printf("enter the elements of array:");
	for(n=0;n<10;n++) {
	scanf("%d",&a[n]); }
	for(n=0;n<10;n++) {
	for(j=n+1; j<10;j++) {
	if(a[n]>a[j]) {

	temp=a[n];
	a[n]=a[j];
	a[j]=temp;
	}
	}
	}
	printf("array element in asending order:");
	for(n=0;n<10;n++) {
	printf("%d\n",a[n]);
	}
	getch();
}