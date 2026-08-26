#include<stdio.h>

struct date
{
	int day, month, year;
};

struct hopsua
{
	char nh[20];
	float trongluong;
	date hsd;
};

void dateinput(date &D)
{
	do
	{
		printf("Nhap nam: ");
		scanf("%d",&D.year);
		if(D.year<1) printf("Nam phai lon hon 1! Xin nhap lai!");
	} while(D.year<1);
	do
	{
		printf("Nhap thang:");
		scanf("%d",&D.month);
		if(D.month<1) printf("Thang phai lon hon 1! Xin nhap lai!");
		else if(D.month>12) printf("Thang phai nho hon 12! Xin nhap lai!");
	} while(D.month<1||D.month>12);
	do
	{
		printf("Nhap ngay: ");
		scanf("%d",&D.day);
		if(D.day<1) printf("Ngay phai lon hon 1! Xin nhap lai!");
		else if(D.day>31) printf("Ngay phai nho hon 32! Xin nhap lai!\n");
		else if((D.month==4||D.month==6||D.month==9||D.month==11)&&D.day>30) printf("Thang 4, 6, 9, 11 chi co 30 ngay! Xin nhap lai!\n");
		else if((D.year%4==0&&D.year%100!=0||D.year%400==0)&&D.month==2&&D.day>29) printf("Thang hai nam nhuan chi co 29 ngay! Xin nhap lai!\n");
		else if((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&D.month==2&&D.day>28) printf("Thang hai nam khong nhuan chi co 28 ngay! Xin nhap lai!\n");
	} while(D.day>31||((D.month==4||D.month==6||D.month==9||D.month==11)&&D.day>30)||(D.month==2&&D.day>29)||((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&D.month==2&&D.day>28)||D.day<1);
}

void nhapdl(hopsua &hs)
{
	printf("Nhap nhan hieu: ");
	scanf("%s",&hs.nh);
	do
	{
		printf("Nhap trong luong (g): ");
		scanf("%f",&hs.trongluong);
		if(hs.trongluong<=0) printf("Trong luong phai lon hon 0! Xin nhap lai!\n");
	} while(hs.trongluong<=0);
	printf("Nhap han su dung:\n");
	dateinput(hs.hsd);
}

void xuatdl(hopsua hs)
{
	printf("\nNhan hieu: %s",hs.nh);
	printf("\nTrong luong (g): %.2f",hs.trongluong);
	printf("\nHan su dung: %d/%d/%d",hs.hsd.day,hs.hsd.month,hs.hsd.year);
}

int main(void)
{
	hopsua hs;
	nhapdl(hs);
	xuatdl(hs);
}