//function with argument or return type
#include<stdio.h>
int sub(int,int);
int main()
{
    int a,b;
    printf("enter two values:");
    scanf("%d%d",&a,&b);
    int result=sub(a,b);
    printf("the difference is :%d",result);
    return 0;
}
int sub(int a,int b)
{
	int c=a-b;
	return c;
}
