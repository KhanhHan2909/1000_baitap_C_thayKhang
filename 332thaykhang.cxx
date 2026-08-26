#include<stdio.h>
#include<conio.h>

void nhapmt(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
		}
}

void xuatmt(int m,int n,int a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}

int columnoddsum(int m,int x,int a[50][50])
{
	int i, s = 0;
		for(i=0;i<m;i++) 
			if(a[i][x-1]%2==1) s += a[i][x-1];
	return s;
}

int main(void)
{
	int a[50][50], s;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap cot can tinh tong le: ");
		scanf("%d",&x);
	} while(x<1||x>n);
	s = columnoddsum(m,x,a);
	printf("Tong cac phan tu le tren cot %d la %d",x,s);
}