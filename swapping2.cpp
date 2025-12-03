//call by value
#include<stdio.h>
int swap(int*,int*);
int main()
{
	int a=100,b=500;
	printf("before swapping:a=%d,b=%d",a,b);
	swap(&a,&b);
	printf("\nafterswapping:a=%d,b=%d",a,b);
}
int swap(int *a,int *b)
{
	int temp;
	temp==*a;
	*a=*b;
	*b=temp;
}

