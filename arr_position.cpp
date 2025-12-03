#include<stdio.h>
int main()
{
	int arr[10];
	int n,i,pos,val;
	printf("enter the n values:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\nenter the position:");
	scanf("%d",&pos);
	printf("enter value:",&val);
	scanf("%d",&val);
	for(i=n-1;i>=pos-1;i--)
	{
		arr[i+1]=arr[i];
	}
	val=arr[pos-1];
	for(i=0;i<=6;i++)
	{
		printf("%d",arr[i]);
	}
	return 0;
}
