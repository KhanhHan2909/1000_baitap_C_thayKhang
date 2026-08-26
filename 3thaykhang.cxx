#include<stdio.h>
#include<conio.h>

int main(void)
{
	unsigned int i, n;
	float S = 0;
	printf("Nhap mot so nguyen duong: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++) S +=  1/(float)i;
	printf("Tong 1 + 1/2 + ... + 1/N = %3f",S);
	getch();
}
