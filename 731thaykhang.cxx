#include<stdio.h>

int sump2(int n)
{
	if(n==1) return 1;
	else
		return n*n + sump2(n-1);
}

int main(void)
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	printf("S(n) = 1^2 + 2^2 + ... + n^2 = %d",sump2(n));
}