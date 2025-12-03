#include<stdio.h>
int display(int arr[]);
int arr[5]={10,20,30,40,50};
int main()
{
	display(arr);
}
int display(int arr[])
{
	int sum=0;
	for (int i=0;i<5;i++)
	{
		printf("%d\n",arr[i]);
		sum=sum+arr[i];
	}
	printf("sum of array elements:%d",sum);
}

