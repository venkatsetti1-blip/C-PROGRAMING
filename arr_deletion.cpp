//wap deletion
#include<stdio.h>
int main()
{
	int arr[10];
	int i,pos,n;
	printf("enter the n values:");
	scanf("%d",&n);
	printf("enter the array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\nenter the position:");
	scanf("%d",&pos);
	for(i=pos-1;i<n-1;i++)
	{
		arr[i]=arr[i+1];
	}
	for(i=0;i<n-1;i++)
	{
		printf("%d\t",arr[i]);
	}
	return 0;
}
