#include<stdio.h>
int reverse(int num);
void main()
{
	int num=2041;
	int d;
	d=reverse(num);
	printf("%d\n",d);
	
}
int reverse(int num)
{
	int rem, rev=0;
	while (num!=0)
	{
		rem=num%10;//1,4,0,2
		num=num/10;//204,20,2,0
		rev=(rev*10)+rem;//1,14,140,1402
	}
	return rev;
}


