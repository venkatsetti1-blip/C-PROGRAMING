#include<stdio.h>
int display();
extern int a=10;
int main()
{
	display();
	printf("%d\n",a);
}
int display()
{

	printf("%d\n",a);
	
	
}
