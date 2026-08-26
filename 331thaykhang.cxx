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

float rowplussum(int x,int n,float a[50][50])
{
	int i; float s = 0;
		for(i=0;i<n;i++) 
			if(a[x-1][i]>0) s += a[x-1][i];
	return s;
}

int main(void)
{
	float a[50][50], s;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap hang can tinh tong: ");
		scanf("%d",&x);
	} while(x<1||x>m);
	s = rowplussum(x,n,a);
	printf("Tong cac phan tu duong tren hang %d la %.1f",x,s);
}