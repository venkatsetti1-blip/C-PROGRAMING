//
#include<stdio.h>
int display(int a1,int a2,int a3);
int  arr[5]={10,20,30,40,50};
int main()
{
display(arr[0],arr[1],arr[2]);
}
int display(int arr1,int arr2,int arr3)
{
	printf("the first val of array:%d",arr[0]);
	printf("the second val of array:%d",arr[1]);
	printf("the third val of array:%d",arr[2]);
}
