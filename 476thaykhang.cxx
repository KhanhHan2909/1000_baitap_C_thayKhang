#include<stdio.h>

struct honso
	{
		int songuyen, tuso, mauso;
	};

void nhaphonso(honso &hs)
{
	printf("Nhap vao so nguyen: ");
	scanf("%d",&hs.songuyen);
	printf("Nhap vao tu so: ");
	scanf("%d",&hs.tuso);
	do
	{
		printf("Nhap vao mau so: ");
		scanf("%d",&hs.mauso);
		if(hs.mauso<=hs.tuso)
			printf("Tu so luon nho hon mau so. Moi kiem tra lai!\n");
	} while(hs.mauso<=hs.tuso);
}

void xuathonso(honso hs)
{
	printf("%d(%d/%d)",hs.songuyen,hs.tuso,hs.mauso);
}
	
int main(void)
{
	honso hs;
	nhaphonso(hs);
	xuathonso(hs);
}