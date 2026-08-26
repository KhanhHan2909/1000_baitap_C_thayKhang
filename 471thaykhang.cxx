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
	for(i=0;i<n;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

void tichmatran(int n,float a[50][50],float b[50][50],float c[50][50])
{
	int i, j, k;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
		{
			c[i][j] = 0;
			for(k=0;k<n;k++)
				c[i][j] += a[i][k]*b[k][j];
		}
}

int main(void)
{
	float a[50][50], b[50][50], c[50][50];
	int n;
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	printf("Nhap ma tran thu 1:\n");
	nhapmt(n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(n,a);
	printf("Nhap ma tran thu 2:\n");
	nhapmt(n,b);
	printf("Ma tran vua nhap:\n");
	xuatmt(n,b);
	tichmatran(n,a,b,c);
	printf("Ma tran tich cua 2 mt vua nhap:\n");
	xuatmt(n,c);
}