#include<stdio.h>
#include<math.h>

struct date
{
	int day, month, year;
};

void dateinput(date D[2])
{
	int i;
	for(i=0;i<=1;i++)
	{
		do
		{
			printf("Nhap nam thu %d: ",i+1);
			scanf("%d",&D[i].year);
			if(D[i].year<1) printf("Nam phai lon hon 1! Xin nhap lai!");
		} while(D[i].year<1);
		do
		{
			printf("Nhap thang thu %d:",i+1);
			scanf("%d",&D[i].month);
			if(D[i].month<1) printf("Thang phai lon hon 1! Xin nhap lai!");
			else if(D[i].month>12) printf("Thang phai nho hon 12! Xin nhap lai!");
		} while(D[i].month<1||D[i].month>12);
		do
		{
			printf("Nhap ngay thu %d: ",i+1);
			scanf("%d",&D[i].day);
			if(D[i].day<1) printf("Ngay phai lon hon 1! Xin nhap lai!");
			else if(D[i].day>31) printf("Ngay phai nho hon 32! Xin nhap lai!\n");
			else if((D[i].month==4||D[i].month==6||D[i].month==9||D[i].month==11)&&D[i].day>30) printf("Thang 4, 6, 9, 11 chi co 30 ngay! Xin nhap lai!\n");
			else if((D[i].year%4==0&&D[i].year%100!=0||D[i].year%400==0)&&D[i].month==2&&D[i].day>29) printf("Thang hai nam nhuan chi co 29 ngay! Xin nhap lai!\n");
			else if((D[i].year%4!=0||D[i].year%100==0&&D[i].year%400!=0)&&D[i].month==2&&D[i].day>28) printf("Thang hai nam khong nhuan chi co 28 ngay! Xin nhap lai!\n");
		} while(D[i].day>31||((D[i].month==4||D[i].month==6||D[i].month==9||D[i].month==11)&&D[i].day>30)||(D[i].month==2&&D[i].day>29)||((D[i].year%4!=0||D[i].year%100==0&&D[i].year%400!=0)&&D[i].month==2&&D[i].day>28)||D[i].day<1);
	}
	//
}

void dateoutput(date D[2])
{
	int i;
	for(i=0;i<=1;i++)
	{
		printf("%d/%d/%d",D[i].day,D[i].month,D[i].year);
		printf("\n");
	}
}

int datesequence(date D)
{
	int ds = 0;
		switch(D.month)
		{
			case 12: ds += 30;
			case 11: ds += 31;
			case 10: ds += 30;
			case 9: ds += 31;
			case 8: ds += 31;
			case 7: ds += 30;
			case 6: ds += 31;
			case 5: ds += 30;		
			case 4: ds += 31;
			case 3: 
			{
				if(D.year %4==0&&D.year%100!=0||D.year%400==0) ds += 29;
				else ds += 28;
			}
			case 2: ds += 31;
			case 1: ds += D.day;
		}
	return ds;
}

int granddatesq(date D)
{
	int gds;
	gds = ((D.year - 1)/4 - (D.year - 1)/100 + (D.year - 1)/400)*366 + ((D.year - 1) - ((D.year - 1)/4 - (D.year - 1)/100 + (D.year - 1)/400))*365 + datesequence(D);
	return gds;
}

int datedistance(date D[2])
{
	int d;
	d = abs(granddatesq(D[0]) - granddatesq(D[1]));
	return d;
}

void datecmp(date D[2])
{
	if(granddatesq(D[0])>granddatesq(D[1]))
	printf("\nNgay thu hai den truoc ngay thu nhat!");
	else if(granddatesq(D[0])<granddatesq(D[1])) printf("\nNgay thu nhat den truoc ngay thu hai!");
	else printf("\nHai ngay nhu nhau!");
}

int main(void)
{
	date D[2];
	dateinput(D);
	dateoutput(D);
	printf("Khoang cach giua hai ngay la %d",datedistance(D));
	datecmp(D);
}