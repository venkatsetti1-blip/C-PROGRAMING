//function argument and noreturn type
#include<stdio.h>
void add(int,int);
int main()
{
    int a,b;
    printf("enter two values:");
    scanf("%d%d",&a,&b);
    add(a,b);
    return 0;
}
void add(int a,int b)
{
	int c=a+b;
	printf(" the sum is :%d",c);
}
