#include<stdio.h>
#include<conio.h>
#include<math.h>

int main(void)
{
	int n, n0, i, k = 0, d, u = 0;
	printf("Nhap so nguyen duong: ");
	scanf("%d",&n);
	n0 = n;
	while(n0!=0)
	{
		n0 /= 10; k++;
	}
	n0 = n; i = 1;
	while(n0!=0)
	{
		d = n0%10;
		u += d*pow(10,k-i);
		i++;
		n0 /= 10;
	}
	if(u==n) printf("So doi xung!");
	else printf("So khong doi xung!");
	getch();
}