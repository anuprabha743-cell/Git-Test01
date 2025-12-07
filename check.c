#include<stdio.h>
int manoj(int a,int b,int c);
void main()
{
	int a=10;
	int b=20;
	int c=30;
	int d;
	d=manoj(a,b,c);
	printf("val of d:%d",d);
}
int manoj(int a,int b,int c)
{
	int d;
	d=a+b+c;
	return d;
	
}