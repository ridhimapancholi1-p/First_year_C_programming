#include<stdio.h>
int main()
{
	int num,square,cube;
	printf("Enter an integer:");
	scanf("%d",&num);
	
	square= num*num;
	printf("Square of %d is %d\n",num,square);

	cube= num*num*num;
	printf("Cube of %d is %d\n",num,cube);
	return 0;
}
