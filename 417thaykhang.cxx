#include<stdio.h>
#include<conio.h>

void nhapmt(int m,int n,int a[50][50],int a0[2500])
{
	int i, j, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
			x = j*m + i; a0[x] = a[i][j];
		}
}

void xuatmt(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}
	
void sxchangiamdan(int m,int n,int a[50][50],int a0[2500])
{
	int i, j, size = m*n, tam;
	for(i=0;i<size-1;i++)
		for(j=i+1;j<size;j++)
			if(a0[i]%2==0&&a0[j]%2==0&&a0[i]<a0[j])
			{
				tam = a0[i];
				a0[i] = a0[j];
				a0[j] = tam;
			}
}

void xaylai(int m, int n, int a[50][50],int a0[2500])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			a[i][j] = a0[j*m+i];
}

int main(void)
{
	int a[50][50], a0[2500];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a,a0);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	sxchangiamdan(m,n,a,a0);
	xaylai(m,n,a,a0);
	printf("Ma tran sap xep lai sao cho gia tri chan giam dan:\n");
	xuatmt(m,n,a);
}