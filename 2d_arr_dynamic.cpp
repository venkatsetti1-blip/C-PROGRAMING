#include<stdio.h>
int main()
{
	int i,j,n;
	int arr[i][j];
	printf("enter the n values:");
	scanf("%d",&n);
	printf("enter the array elements:");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		printf("\n");
		for(j=0;j<n;j++)
		{
			printf("%d",arr[i][j]);
		}
	}
	return 0;
}
