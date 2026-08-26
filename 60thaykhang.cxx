#include<stdio.h>
#include<conio.h>

int main(void)
{
	int n, n0, i = 0, nem = 9, d, l = 0;
	printf("Nhap so nguyen duong: ");
	scanf("%d",&n);
	n0 = n;
	while(n0!=0)
	{
		n0 /= 10;
		l++;
	}
	n0 = n;
	while(n0!=0)
	{
		d = n0%10;
		if(d<=nem)
		{
			i++;
			nem = d;
		}
		n /= 10;
	}
	if(l==i) printf("So tang dan tu trai sang phai!");
	else printf("So khac!");
	getch();
}