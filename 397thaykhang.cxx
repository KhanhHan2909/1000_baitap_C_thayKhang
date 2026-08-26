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

void dpxv(int m,int n,int x,float a[50][50])
{
	int i, j;
	float b[50][49];
	for(i=0;i<m;i++) 
		for(j=n-x;j<n;j++)
			b[i][j-n+x] = a[i][j];
	for(j=n-1;j>x-1;j--)
		for(i=0;i<m;i++)
			a[i][j] = a[i][j-x];
	for(i=0;i<m;i++)
		for(j=0;j<x;j++)
			a[i][j] = b[i][j];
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
	if(n==1) printf("Ma tran khong dich chuyen xoay vong cot duoc!");
	else
	{
		do
		{
			printf("\nNhap so lan dich phai xoay vong: ");
			scanf("%d",&x);
		} while(x<1||x>n-1);
		dpxv(m,n,x,a);
		printf("Ma tran moi:\n");
		xuatmt(m,n,a);
	}
}