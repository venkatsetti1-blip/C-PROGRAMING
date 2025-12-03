//function without argument and no return type
#include<stdio.h>
void mul();  //function declaration 
int main()
{
	
	mul();
}
void mul()
{
	int a,b,c;
	printf("enter the a,b values:");
	scanf("%d%d",&a,&b);
	c=a*b;
	printf("the product value;%d",c);
}
