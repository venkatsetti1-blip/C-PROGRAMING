#include<stdio.h>
int main()
{
	int i,p;
	int a[50]={10,20,30,40,50,60,70,80,90,100};
	printf("\n enter the position to delete:");
	scanf("%d",&p);
	for(i=p;i<=10;i++)
	{
		a[i]=a[i+1];
	}
	for(i=0;i<10;i++)
	{
		printf(" %d",a[i]);
	}
	return 0;
}
