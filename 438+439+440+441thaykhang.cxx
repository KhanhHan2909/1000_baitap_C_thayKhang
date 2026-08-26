#include<stdio.h>
#include<conio.h>

void nhapmt(int n,float a[50][50])
{
	int i, j;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%f",&a[i][j]);
		}
}

void xuatmt(int n,float a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<n;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

float tong_mttgt(int n,float a[50][50])
{
	int i, j; float s =0;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
			if(i<j) s += a[i][j];
	return s;
}

float tong_mttgd(int n,float a[50][50])
{
	int i, j; float s =0;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
			if(i>j) s += a[i][j];
	return s;
}

float tong_dcc(int n,float a[50][50])
{
	int i;
	float s = 0;
	for(i=0;i<n;i++) s+= a[i][i];
	return s;
}
float tong_dcp(int n,float a[50][50])
{
	int i;
	float s;
	for(i=0;i<n;i++) s+= a[i][n-1-i];
	return s;
}

int main(void)
{
	float a[50][50];
	int n;
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	nhapmt(n,a);
	xuatmt(n,a);
	printf("\nTong ma tran tam giac tren bang %.2f",tong_mttgt(n,a));
	printf("\nTong ma tran tam giac duoi bang %.2f",tong_mttgd(n,a));
	printf("\nTong phan tu duong cheo chinh bang %.2f",tong_dcc(n,a));
	printf("\nTong phan tu duong cheo phu bang %.2f",tong_dcp(n,a));
}