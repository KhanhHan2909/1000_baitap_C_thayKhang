#include<stdio.h>

struct time
{
	int hour, minute;
};

struct date
{
	int day, month, year;
};

struct vexemphim
{
	char tenphim[20];
	int giatien;
	time giochieu;
	date ngaychieu;
};

void timeinput(time &t)
{
	do
	{
		printf("Nhap gio: ");
		scanf("%d",&t.hour);
		if(t.hour<0||t.hour>23) printf("Gio phai lon hon bang 0 va nho hon 24! Xin nhap lai!\n");
	} while(t.hour<0||t.hour>23);
	do
	{
		printf("Nhap phut: ");
		scanf("%d",&t.minute);
		if(t.minute<0||t.minute>59) printf("Phut phai lon hon bang 0 va nho hon 60! Xin nhap lai!\n");
	} while(t.minute<0||t.minute>59);
}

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
		printf("Nhap thang: ");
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

void nhapdl(vexemphim &ve)
{
	printf("Nhap ten phim: ");
	scanf("%s",&ve.tenphim);
	do
	{
		printf("Nhap gia tien (vnd): ");
		scanf("%d",&ve.giatien);
		if(ve.giatien<1) printf("Gia tien lon hon 1! Xin nhap lai!\n");
	} while(ve.giatien<1);
	printf("Nhap gio chieu:\n");
	timeinput(ve.giochieu);
	printf("Nhap ngay chieu:\n");
	dateinput(ve.ngaychieu);
}

void xuatdl(vexemphim ve)
{
	printf("\nTen phim: %s",&ve.tenphim);
	printf("\nGia tien (vnd): %d",ve.giatien);
	printf("\nGio chieu: ");
	if(ve.giochieu.hour<10)
	{
		if(ve.giochieu.minute<10)
			printf("0%d:0%d",ve.giochieu.hour,ve.giochieu.minute);
		else
		printf("0%d:%d",ve.giochieu.hour,ve.giochieu.minute);
	}
	else
	{
		if(ve.giochieu.minute<10)
			printf("%d:0%d",ve.giochieu.hour,ve.giochieu.minute);
		else
		printf("%d:%d",ve.giochieu.hour,ve.giochieu.minute);
	}
	printf("\nNgay chieu: %d/%d/%d",ve.ngaychieu.day,ve.ngaychieu.month,ve.ngaychieu.year);
}

int main(void)
{
	vexemphim ve;
	nhapdl(ve);
	xuatdl(ve);
}