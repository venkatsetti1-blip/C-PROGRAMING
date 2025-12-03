#include<stdio.h>
int main()
{
	int arr[10];
	int i,key;
	printf("enter the values:");
	for(i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
	}
    printf("enter elements to search key:");
	scanf("%d",&key);
	for(i=0;i<10;i++)
	{
		if(arr[i]==key)
		{
			printf("elements is found at:%d",i);
			return 0;
		}

	}
	printf("element not found");
	return 0;
		

	
}
