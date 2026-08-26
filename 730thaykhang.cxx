#include<stdio.h>

int sum(int n)
{
	if(n==1) return 1;
	else
		return n + sum(n-1);
}

int main(void)
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	printf("S(n) = 1 + 2 + ... + n = %d",sum(n));
}