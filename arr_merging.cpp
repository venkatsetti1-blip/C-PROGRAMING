//wap merging
#include<stdio.h>
int main()
{
	int i;
	int a[5],b[5],c[10];
	printf("enter the first array:");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter the second elements:");
	for(i=0;i<5;i++)
	{
	scanf("%d",&b[i]);
	}
	for(i=0;i<5;i++)
	{
		c[i]=a[i];
		c[5+i]=b[i];
	}
	for(i=0;i<10;i++)
	{
		printf("%d\t",c[i]);
	}
	return 0;
}
