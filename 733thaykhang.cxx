#include<stdio.h>
#include<math.h>

float sumpn1(int n)
{
	if(n==1) return 0.5;
	else
		return pow(2*n,-1) + sumpn1(n-1);
}

int main(void)
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	printf("S(n) = 1/2 + 1/4 + ... + 1/2n = %f",sumpn1(n));
}