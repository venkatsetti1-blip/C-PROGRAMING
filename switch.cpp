//wap 
#include<stdio.h>
int main()
{
	int a,b,ch;
	printf("enter the values:");
	scanf("%d%d",&a,&b);
	printf("enter the opertors 1.+ 2.- 3.* 4./ 5.%");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:{
			printf("the sum is:%d",a+b);
			break;
		}
		case 2:{
			printf("the sub is:%d",a-b);
			break;
		}
		case 3:{
			printf("the mul is:%d",a*b);
			break;
		}
	    case 4:{
	    	printf("the div is:%d",a/b);
			break;
		}
		case 5:{
			printf("the mod is:%d",a%b);
			break;
		}
		default:
			printf("wrong choice is my");
	}
}
