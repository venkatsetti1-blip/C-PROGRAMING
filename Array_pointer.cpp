#include<stdio.h>
int main()
{
	int a[5]={10,20,30,40,50},*p,i;
	p=a;
	for(i=0;i<5;i++)
	{
		printf("Address of Elements= is %d\n",i,p+i);
		printf("Value is %d\n",*(p+i));
	}
	return 0;
}
