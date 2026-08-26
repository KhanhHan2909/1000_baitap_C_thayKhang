#include<stdio.h>

struct date
{
	int day, month, year;
};

void dateinput(date &D)
{
	do
	{
		printf("Nhap nam: ");
		scanf("%d",&D.year);
		if(D.year<1) printf("Nam phai lon hon 0! Xin nhap lai!");
	} while(D.year<1);
	do
	{
		printf("Nhap thang: ");
		scanf("%d",&D.month);
		if(D.month<1) printf("Thang phai lon hon 0! Xin nhap lai!");
		else if(D.month>12) printf("Thang phai nho hon 13! Xin nhap lai!");
	} while(D.month<1||D.month>12);
	do
	{
		printf("Nhap ngay: ");
		scanf("%d",&D.day);
		if(D.day<1) printf("Ngay phai lon hon 0! Xin nhap lai!");
		else if(D.day>31) printf("Ngay phai nho hon 32! Xin nhap lai!\n");
		else if((D.month==4||D.month==6||D.month==9||D.month==11)&&D.day>30) printf("Thang 4, 6, 9, 11 chi co 30 ngay! Xin nhap lai!\n");
		else if((D.year%4==0&&D.year%100!=0||D.year%400==0)&&D.month==2&&D.day>29) printf("Thang hai nam nhuan chi co 29 ngay! Xin nhap lai!\n");
		else if((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&D.month==2&&D.day>28) printf("Thang hai nam khong nhuan chi co 28 ngay! Xin nhap lai!\n");
	} while(D.day>31||((D.month==4||D.month==6||D.month==9||D.month==11)&&D.day>30)||(D.month==2&&D.day>29)||((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&D.month==2&&D.day>28)||D.day<1);
}

void dateoutput(date D)
{
	printf("%d/%d/%d",D.day,D.month,D.year);
}

void leapyeartest(date D)
{
	if(D.year%4==0&&D.year%100!=0||D.year%400==0) printf("\nNam nhuan!");
	else printf("\nKhong phai nam nhuan!");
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

void nextdate(date D)
{
	int nd, nm, ny;
	if(D.day==31&&D.month==12)
	{
		nd = 1; nm = 1; ny = D.year + 1;
	}
	else if(((D.month==1||D.month==3||D.month==5||D.month==7||D.month==8||D.month==10)&&D.day==31)||((D.month==4||D.month==6||D.month==9||D.month==11)&&D.day==30)||((D.year%4==0&&D.year%100!=0||D.year%400==0)&&D.month==2&&D.day==29)||((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&D.month==2&&D.day==28))
	{
		nd = 1; nm = D.month + 1; ny = D.year;
	}
	else
	{
		nd = D.day + 1; nm = D.month; ny = D.year;
	}
	printf("\nNgay ke tiep la: %d/%d/%d",nd,nm,ny);
}

void prevdate(date D)
{
	int pd, pm, py;
	if(D.day==1&&D.month==1)
	{
		pd = 31; pm = 12; py = D.year - 1;
	}
	else if(D.day==1&&D.month==3)
	{
		if(D.year%4==0&&D.year%100!=0||D.year%400==0)
		{
			pd = 29; pm = 2; py = D.year;
		}
		else
		{
			pd = 28; pm = 2; py = D.year;
		}
	}
	else if(D.day==1&&(D.month==4||D.month==2||D.month==6||D.month==8||D.month==9||D.month==11))
	{
		pd = 31; pm = D.month - 1; py = D.year;
	}
	else if(D.day==1&&(D.month==5||D.month==7||D.month==10||D.month==12))
	{
		pd = 30; pm = D.month - 1; py = D.year;
	}
	else
	{
		pd = D.day - 1; pm = D.month; py = D.year;
	}
	printf("\nNgay truoc do la: %d/%d/%d",pd,pm,py);
}

void nextxday(int k,date D)
{
	int ny, nd, ny0, nd0, nc00, nd00, nc000, nd000, x = granddatesq(D) + k;
	nc000 = x/146097;
	nd000 = x%146097;
	nc00 = nd000/36524;
	nd00 = nd000%36524;
	ny0 = nd00/1461;
	nd0 = nd00%1461;
	ny = nd0/365;
	nd = nd0%365;
	if(nd000==0)
	{
		D.year = nc000*400;
		D.month = 12;
		D.day = 31;
	}
	else if(nd000!=0&&nd00==0)
	{
		if(nc00==4)
		{
			D.year = nc000*400 + 400;
			D.month = 12;
			D.day = 30;
		}
		else
		{
			D.year = nc000*400 + nc00*100;
			D.month = 12;
			D.day = 31;
		}
	}
	else if(nd000!=0&&nd00!=0)
	{
		if(nd0==0)
		{
			D.year = nc000*400 + nc00*100 + ny0*4;
			D.month = 12;
			D.day = 31;
		}
		else
		{
			if(nd==0)
			{
				if(ny==4)
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + 4;
					D.month = 12;
					D.day = 30;
				}
				else
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny;
					D.month = 12;
					D.day = 31;
				}
			}
			else
			{		
				if(ny<3||ny==3&&ny0==24)
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny + 1;
					if(nd<32)
					{
						D.day = nd; D.month = 1;
					}
					else if(nd>31&&nd<60)
					{
						D.day = nd - 31; D.month = 2;
					}
					else if(nd>59&&nd<91)
					{
						D.day = nd - 59; D.month = 3;
					}
					else if(nd>90&&nd<121)
					{
						D.day = nd - 90; D.month = 4;
					}
					else if(nd>120&&nd<152)
					{
						D.day = nd - 120; D.month = 5;
					}
					else if(nd>151&&nd<182)
					{
						D.day = nd - 151; D.month = 6;
					}
					else if(nd>181&&nd<213)
					{
						D.day = nd - 181; D.month = 7;
					}
					else if(nd>212&&nd<244)
					{
						D.day = nd - 212; D.month = 8;
					}
					else if(nd>243&&nd<274)
					{
						D.day = nd - 243; D.month = 9;
					}
					else if(nd >273&&nd<305)
					{
						D.day = nd - 273; D.month = 10;
					}
					else if(nd>304&&nd<335)
					{
						D.day = nd - 304; D.month = 11;
					}
					else
					{
						D.day = nd - 334; D.month = 12;
					}
				}
				else
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny + 1;
					if(nd<32)
					{
						D.day = nd; D.month = 1;
					}
					else if(nd>31&&nd<61)
					{
						D.day = nd - 31; D.month = 2;
					}
					else if(nd>60&&nd<92)
					{
						D.day = nd - 60; D.month = 3;
					}
					else if(nd>91&&nd<122)
					{
						D.day = nd - 91; D.month = 4;
					}
					else if(nd>121&&nd<153)
					{
						D.day = nd - 121; D.month = 5;
					}
					else if(nd>152&&nd<183)
					{
						D.day = nd - 152; D.month = 6;
					}
					else if(nd>182&&nd<214)
					{
						D.day = nd - 182; D.month = 7;
					}
					else if(nd>213&&nd<245)
					{
						D.day = nd - 213; D.month = 8;
					}
					else if(nd>244&&nd<275)
					{
						D.day = nd - 244; D.month = 9;
					}
					else if(nd>274&&nd<306)
					{
						D.day = nd - 274; D.month = 10;
					}
					else if(nd>305&&nd<336)
					{
						D.day = nd - 305; D.month = 11;
					}
					else
					{
						D.day = nd - 335; D.month = 12;
					}
				}
			}
		}
	}
	printf("Ngay tiep theo sau %d ngay la: %d/%d/%d",k,D.day,D.month,D.year);
}

void prevxday(int k,date D)
{
	int ny, nd, ny0, nd0, nc00, nd00, nc000, nd000, x = granddatesq(D) - k;
	nc000 = x/146097;
	nd000 = x%146097;
	nc00 = nd000/36524;
	nd00 = nd000%36524;
	ny0 = nd00/1461;
	nd0 = nd00%1461;
	ny = nd0/365;
	nd = nd0%365;
	if(nd000==0)
	{
		D.year = nc000*400;
		D.month = 12;
		D.day = 31;
	}
	else if(nd000!=0&&nd00==0)
	{
		if(nc00==4)
		{
			D.year = nc000*400 + 400;
			D.month = 12;
			D.day = 30;
		}
		else
		{
			D.year = nc000*400 + nc00*100;
			D.month = 12;
			D.day = 31;
		}
	}
	else if(nd000!=0&&nd00!=0)
	{
		if(nd0==0)
		{
			D.year = nc000*400 + nc00*100 + ny0*4;
			D.month = 12;
			D.day = 31;
		}
		else
		{
			if(nd==0)
			{
				if(ny==4)
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + 4;
					D.month = 12;
					D.day = 30;
				}
				else
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny;
					D.month = 12;
					D.day = 31;
				}
			}
			else
			{		
				if(ny<3||ny==3&&ny0==24)
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny + 1;
					if(nd<32)
					{
						D.day = nd; D.month = 1;
					}
					else if(nd>31&&nd<60)
					{
						D.day = nd - 31; D.month = 2;
					}
					else if(nd>59&&nd<91)
					{
						D.day = nd - 59; D.month = 3;
					}
					else if(nd>90&&nd<121)
					{
						D.day = nd - 90; D.month = 4;
					}
					else if(nd>120&&nd<152)
					{
						D.day = nd - 120; D.month = 5;
					}
					else if(nd>151&&nd<182)
					{
						D.day = nd - 151; D.month = 6;
					}
					else if(nd>181&&nd<213)
					{
						D.day = nd - 181; D.month = 7;
					}
					else if(nd>212&&nd<244)
					{
						D.day = nd - 212; D.month = 8;
					}
					else if(nd>243&&nd<274)
					{
						D.day = nd - 243; D.month = 9;
					}
					else if(nd >273&&nd<305)
					{
						D.day = nd - 273; D.month = 10;
					}
					else if(nd>304&&nd<335)
					{
						D.day = nd - 304; D.month = 11;
					}
					else
					{
						D.day = nd - 334; D.month = 12;
					}
				}
				else
				{
					D.year = nc000*400 + nc00*100 + ny0*4 + ny + 1;
					if(nd<32)
					{
						D.day = nd; D.month = 1;
					}
					else if(nd>31&&nd<61)
					{
						D.day = nd - 31; D.month = 2;
					}
					else if(nd>60&&nd<92)
					{
						D.day = nd - 60; D.month = 3;
					}
					else if(nd>91&&nd<122)
					{
						D.day = nd - 91; D.month = 4;
					}
					else if(nd>121&&nd<153)
					{
						D.day = nd - 121; D.month = 5;
					}
					else if(nd>152&&nd<183)
					{
						D.day = nd - 152; D.month = 6;
					}
					else if(nd>182&&nd<214)
					{
						D.day = nd - 182; D.month = 7;
					}
					else if(nd>213&&nd<245)
					{
						D.day = nd - 213; D.month = 8;
					}
					else if(nd>244&&nd<275)
					{
						D.day = nd - 244; D.month = 9;
					}
					else if(nd>274&&nd<306)
					{
						D.day = nd - 274; D.month = 10;
					}
					else if(nd>305&&nd<336)
					{
						D.day = nd - 305; D.month = 11;
					}
					else
					{
						D.day = nd - 335; D.month = 12;
					}
				}
			}
		}
	}
	printf("Ngay truoc do %d ngay la: %d/%d/%d",k,D.day,D.month,D.year);
}
		
int main(void)
{
	date D;
	int k1, k2, x1, x2;
	dateinput(D);
	dateoutput(D);
	leapyeartest(D);
	printf("\nSo thu tu cua ngay trong nam la: %d",datesequence(D));
	printf("\nSo thu tu ngay ke tu ngay 1/1/1 la: %d",granddatesq(D));
	nextdate(D);
	prevdate(D);
	do
	{
		printf("\nNhap so ngay tiep theo: ");
		scanf("%d",&k1);
	} while(k1<1);
	nextxday(k1,D);
	do
	{
		printf("\nNhap so ngay truoc do: ");
		scanf("%d",&k2);
	} while(k2<1||k2>=granddatesq(D));
	prevxday(k2,D);
}