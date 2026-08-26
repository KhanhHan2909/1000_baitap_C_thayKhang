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
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

float plussum(int m,int n,float a[50][50])
{
	int i, j; float s = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]>0) s += a[i][j];
	return s;
}

int main(void)
{
	float a[50][50], s;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	s = plussum(m,n,a);
	printf("Tong duong bang: %.1f",s);
}