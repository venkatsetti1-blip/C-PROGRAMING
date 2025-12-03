//wap find reverse a number using function 
#include<stdio.h>
int reversenumber(int num)
{
	int rev=0;
	while (num > 0)
	{
		int digit =num%10;
		rev=rev*10+digit;
		num=num/10;		
	}
	return rev;
}
int main()
{
	int n;
	printf("enter a number:");
	scanf("%d",&n);
	printf("reversed number:%d",reversenumber(n));
	return 0;
}

