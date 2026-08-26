#include<stdio.h>
#include<string.h>

struct tinh
{
	short matinh;
	char tentinh[30];
	float dientich;
};

void nhapdl(tinh &t)
{
	do
	{
		printf("Nhap ma tinh: ");
		scanf("%d",&t.matinh);
		if(t.matinh<1) printf("Ma tinh phai lon hon hoac bang 1! Xin nhap lai!\n");
	} while(t.matinh<1);
	printf("Nhap ten tinh (khong dau cach): ");
	scanf("%s",&t.tentinh);
	do
	{
		printf("Nhap dien tich(km2): ");
		scanf("%f",&t.dientich);
		if(t.dientich<=0) printf("Dien tich tinh phai lon hon 0! Xin nhap lai!\n");
	} while(t.dientich<=0);
}

void xuatdl(tinh t)
{
	printf("\nMa tinh: %d",t.matinh);
	printf("\nTen tinh: %s",t.tentinh);
	printf("\nDien tich(km2): %f",t.dientich);
}

int main(void)
{
	tinh t;
	nhapdl(t);
	xuatdl(t);
}