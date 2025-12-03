//wap to generate fibonacci series using recrusion 
#include<stdio.h>
int fibonacci(int i)

{
	if(i<=1) 
	{
		return i;
	}
	else
	{
		return fibonacci(i-1)+fibonacci(i-2);
	}
}
int main()
{
	int n;
	printf("enter the n value:");
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
	printf("%d",fibonacci(i));	
	}
	return 0;
}

	

