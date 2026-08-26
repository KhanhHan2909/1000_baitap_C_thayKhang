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

float columnplusproduct(int m,int x,float a[50][50])
{
	int i; float p = 1;
		for(i=0;i<m;i++) 
			if(a[i][x-1]>0) p *= a[i][x-1];
	return p;
}

int main(void)
{
	float a[50][50], p;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap cot can tinh tich: ");
		scanf("%d",&x);
	} while(x<1||x>n);
	p = columnplusproduct(m,x,a);
	printf("Tich cac phan tu duong tren cot %d la %.1f",x,p);
}