//wap 
#include<stdio.h>
int main()
{
	int i,n;
	printf("enter the n values:");
	scanf("%d",&n);
	int arr[n];
	printf("\nenter the elements of array:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
		if(arr[i]%2==0)
		{
			printf("\neven numbers are=%d\t",arr[i]);
		}
	}
	return 0;
}
