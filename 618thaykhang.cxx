#include<stdio.h>
#include<string.h>

struct hocsinh
{
	char hoten[30], mahs[10];
	short toan, van;
	float tb;
};

struct lophoc
{
	char tenlop[30];
	short siso;
	hocsinh hs[50];
};

void nhaphs(hocsinh &hs)
{
	int i, count;
	do
	{
		count = 0;
		printf("Nhap ma hoc sinh: ");
		scanf("%s",&hs.mahs);
		for(i=0;i<strlen(hs.mahs);i++)
			if(hs.mahs[i]>64&&hs.mahs[i]<91||hs.mahs[i]>47&&hs.mahs[i]<58) count++;
	} while(count<strlen(hs.mahs));
	printf("Nhap ho ten: ");
	scanf("%s",&hs.hoten);
	do
	{
		printf("Nhap diem toan: ");
		scanf("%d",&hs.toan);
	} while(hs.toan<0||hs.toan>10);
	do
	{
		printf("Nhap diem van: ");
		scanf("%d",&hs.van);
	} while(hs.van<0||hs.van>10);
	hs.tb = float(hs.toan + hs.van)/2;
}

void nhaplophoc(lophoc &lh)
{
	int i, j, count;
	printf("Nhap ten lop: ");
	scanf("%s",&lh.tenlop);
	do
	{
		printf("Nhap si so: ");
		scanf("%d",&lh.siso);
	} while(lh.siso<1);
	for(i=0;i<lh.siso;i++)
	{
		do
		{
			count = 0;
			printf("\nNhap thong tin hoc sinh thu %d:\n",i+1);
			nhaphs(lh.hs[i]);
			for(j=0;j<i;j++)
				if(strcmp(lh.hs[j].mahs,lh.hs[i].mahs)==0) count++;
			if(count>0) printf("\nMa hoc sinh trung lap! Xin nhap lai!");
		} while(count>0);
	}
}

void xuatlophoc(lophoc lh)
{
	int i;
	printf("\nTen lop hoc: %s",lh.tenlop);
	printf("\nSi so: %d",lh.siso);
	for(i=0;i<lh.siso;i++)
	{
		printf("\n\nHoc sinh thu %d:",i+1);
		printf("\nTen hoc sinh: %s",lh.hs[i].hoten);
		printf("\nDiem toan: %d",lh.hs[i].toan);
		printf("\nDiem van: %d",lh.hs[i].van);
		printf("\nDiem trung binh: %.1f",lh.hs[i].tb);
	}
}

int main(void)
{
	lophoc lh;
	nhaplophoc(lh);
	xuatlophoc(lh);
}