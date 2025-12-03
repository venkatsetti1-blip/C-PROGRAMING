//wap to perform add using function
#include<stdio.h>
int add(int,int);
int main()
{
    int a,b;
    printf("enter two values:");
    scanf("%d%d",&a,&b);
    add(a,b);
    return 0;
}
int add(int a,int b)
{
	int c=a+b;
	printf(" the sum is :%d",c);
}
