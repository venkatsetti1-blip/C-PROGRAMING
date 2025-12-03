//sum of arry
#include<stdio.h>
int main()
{
	int i,n,sum=0;
	printf("enter the n value:");
	scanf("%d",&n);
	int arr[n];
	printf("\nenter array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\narray elements are:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",arr[i]);
		sum=sum+arr[i];
	}
	printf("the sum of array elements:%d",sum);
	return 0;
}
