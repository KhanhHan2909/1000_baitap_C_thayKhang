#include<stdio.h>

struct date
{
	int day, month, year;
};

void dateseek1(int x,date D)
{
	if(D.year%4!=0||D.year%100==0&&D.year%400!=0)
	{
		if(x<32)
		{
			D.day = x; D.month = 1;
		}
		else if(x>31&&x<60)
		{
			D.day = x - 31; D.month = 2;
		}
		else if(x>59&&x<91)
		{
			D.day = x - 59; D.month = 3;
		}
		else if(x>90&&x<121)
		{
			D.day = x - 90; D.month = 4;
		}
		else if(x>120&&x<152)
		{
			D.day = x - 120; D.month = 5;
		}
		else if(x>151&&x<182)
		{
			D.day = x - 151; D.month = 6;
		}
		else if(x>181&&x<213)
		{
			D.day = x - 181; D.month = 7;
		}
		else if(x>212&&x<244)
		{
			D.day = x - 212; D.month = 8;
		}
		else if(x>243&&x<274)
		{
			D.day = x - 243; D.month = 9;
		}
		else if(x>273&&x<305)
		{
			D.day = x - 273; D.month = 10;
		}
		else if(x>304&&x<335)
		{
			D.day = x - 304; D.month = 11;
		}
		else
		{
			D.day = x - 334; D.month = 12;
		}
	}
	else
	{
		if(x<32)
		{
			D.day = x; D.month = 1;
		}
		else if(x>31&&x<61)
		{
			D.day = x - 31; D.month = 2;
		}
		else if(x>60&&x<92)
		{
			D.day = x - 60; D.month = 3;
		}
		else if(x>91&&x<122)
		{
			D.day = x - 91; D.month = 4;
		}
		else if(x>121&&x<153)
		{
			D.day = x - 121; D.month = 5;
		}
		else if(x>152&&x<183)
		{
			D.day = x - 152; D.month = 6;
		}
		else if(x>182&&x<214)
		{
			D.day = x - 182; D.month = 7;
		}
		else if(x>213&&x<245)
		{
			D.day = x - 213; D.month = 8;
		}
		else if(x>244&&x<275)
		{
			D.day = x - 244; D.month = 9;
		}
		else if(x>274&&x<306)
		{
			D.day = x - 274; D.month = 10;
		}
		else if(x>305&&x<336)
		{
			D.day = x - 305; D.month = 11;
		}
		else
		{
			D.day = x - 335; D.month = 12;
		}
	}
	printf("Ngay can tim la: %d/%d/%d",D.day,D.month,D.year);
}

void dateseek2(int x,date D)
{
	int ny, nd, ny0, nd0, nc00, nd00, nc000, nd000;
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
	printf("Ngay can tim la: %d/%d/%d",D.day,D.month,D.year);
}

int main(void)
{
	date D;
	int x1, x2;
	do
	{
		printf("Nhap nam: ");
		scanf("%d",&D.year);
	} while(D.year<1);
	do
	{
		printf("Nhap so thu tu cua ngay trong nam: ");
		scanf("%d",&x1);
	} while(x1<1||((D.year%4==0&&D.year%100!=0||D.year%400==0)&&x1>366)||((D.year%4!=0||D.year%100==0&&D.year%400!=0)&&x1>365));
	dateseek1(x1,D);
	do
	{
		printf("\nNhap so thu tu cua ngay ke tu ngay 1/1/1: ");
		scanf("%d",&x2);
	} while(x2<1);
	dateseek2(x2,D);
}