//largest in array
#include<stdio.h>
int main()
{
	int i,n,largest;
	printf("enter n value of array");
	scanf("%d",&n);
	int arr[n];
	printf("\nenter the array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	largest=arr[0];
	printf("\n largest array elements are:");
	for(i=0;i<n;i++)
	{
		if(arr[i>largest])
		{
			largest=arr[i];
		}
	}
	printf("%d\t",largest);
	return 0;
}
