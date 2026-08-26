#include<stdio.h>

struct diemOxy
{
	float Ox, Oy;
};

void nhaptoado(diemOxy &p)
{
	printf("Nhap hoanh do: ");
	scanf("%f",&p.Ox);
	printf("Nhap tung do: ");
	scanf("%f",&p.Oy);
}

void xuattoado(diemOxy p)
{
	printf("(%.2f;%.2f)",p.Ox,p.Oy);
}

int main(void)
{
	diemOxy p;
	nhaptoado(p);
	xuattoado(p);
}