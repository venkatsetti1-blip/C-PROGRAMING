#include <stdio.h>
int main() 
{
	int i,n;
    char charArray[n];
    printf("enter the n value:");
    scanf("%d",&n);
    printf("Elements of the character array:\n");
    for (i = 0; i<n; i++) 
	{
        printf("%c ", charArray[i]); 
    }
    printf("%d\n"); 
    return 0;
}
