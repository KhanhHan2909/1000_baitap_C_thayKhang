#include<stdio.h>

struct circle
{
	float a, b, r;
};

void nhapthamso(circle &c)
{
	printf("Nhap hoanh do tam I: ");
	scanf("%f",&c.a);
	printf("Nhap tung do tam I: ");
	scanf("%f",&c.b);
	printf("Nhap ban kinh dt tam I: ");
	scanf("%f",&c.r);
}

void xuatpt(circle c)
{
	printf("Phuong trinh duong tron voi tham so vua nhap: (x- (%.2f))^2 + (y - (%.2f))^2 = (%.2f)^2",c.a,c.b,c.r);
}

int main(void)
{
	circle c;
	nhapthamso(c);
	xuatpt(c);
}