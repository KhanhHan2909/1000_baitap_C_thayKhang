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

float bordersum(int m,int n,float a[50][50])
{
	int i, j; float s = 0;
	for(i=1;i<m-1;i++) s += a[i][0] + a[i][n-1];
	for(i=0;i<n;i++) s += a[0][i] + a[m-1][i];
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
	s = bordersum(m,n,a);
	printf("Tong cac gia tri bien bang: %.1f",s);
}