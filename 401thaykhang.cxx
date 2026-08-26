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

void columndelete(int m,int n,int x,float a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
	{
		for(j=x-1;j<n-1;j++)
			a[i][j] = a[i][j+1];
		a[i][n-1] = '\0';
	}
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
	do
	{
		printf("Nhap cot can xoa: ");
		scanf("%d",&x);
	} while(x<1||x>n);
	columndelete(m,n,x,a);
	printf("Ma tran moi:\n");
	xuatmt(m,n-1,a);
}