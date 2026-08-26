#include<stdio.h>
#include<conio.h>

void nhapmt(int m,int n,float a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%f",&a[i][j]);
		}
}

void xuatmt(int m,int n,float a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

void dichphaixvgtb(int m,int n,int x,float a[50][50])
{
	int i, j;
	float c[200], d[100];
	for(i=0;i<n;i++) c[i] = a[0][i];
	for(i=1;i<m-1;i++) c[n-1+i] = a[i][n-1];
	for(i=n-1;i>=0;i--) c[2*n+m-3-i] = a[m-1][i];
	for(i=m-2;i>0;i--) c[2*n+2*m-4-i] = a[i][0];
	for(i=2*m+2*n-4-x;i<2*m+2*n-4;i++)
		d[i-(2*m+2*n-4-x)] = c[i];
	for(i=2*m+2*n-5;i>x-1;i--) c[i] = c[i-x];
	for(i=0;i<x;i++) c[i] = d[i];
	for(i=0;i<n;i++) a[0][i] = c[i];
	for(i=1;i<m-1;i++) a[i][n-1] = c[n-1+i];
	for(i=n-1;i>=0;i--) a[m-1][i] = c[2*n+m-3-i];
	for(i=m-2;i>0;i--) a[i][0] = c[2*n+2*m-4-i];
}

int main(void)
{
	float a[50][50];
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	if(m==1&&n==1) printf("Khong the dich phai xoay vong cac gia tri bien cua ma tran nay!\n");
	else
	{
		do
		{
			printf("Nhap so lan dich phai xoay vong gia tri bien: ");
			scanf("%d",&x);
		} while(x<1||x>m+n-2);
		dichphaixvgtb(m,n,x,a);
		printf("Ma tran sau khi dich phai xoay vong gia tri bien %d lan:\n",x);
		xuatmt(m,n,a);
	}
}