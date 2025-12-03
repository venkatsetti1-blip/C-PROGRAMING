//function without argument and return type
#include<stdio.h>
int div();  //function declaration 
int main()
{
	
	int res=div(); //function calling
	printf("the div result:%d",res);
}
int div()  //function definition 
{
	int a,b,c;
	printf("enter the a,b values:");
	scanf("%d%d",&a,&b);
	c=a/b;
	return c;
}
