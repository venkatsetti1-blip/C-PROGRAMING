#include<stdio.h>
int display(int arr[2][2]);
int arr[2][2]={{2,4},{5,6}};
int main()
{
	display(arr);
}
int display(int arr[2][2])
{
	int sum=0;
	for (int i=0;i<2;i++)
	{
		
		for(int j=0;j<2;j++)
		{
		printf("%d\n",arr[i][j]);
		sum=sum+arr[i][j];
        }
	}
	
	printf("sum of array elements:%d",sum);
}

