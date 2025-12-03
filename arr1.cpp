//wap to read n elements in arry and print them
#include<stdio.h>
int main()
{
	int i,n;
	printf("enter n the value of arry");
	scanf("%d",&n);
	int arr[n];
	printf("\nenter the arry values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\narry elements are:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",arr[i]);
	}
	return 0;
	
	
}
