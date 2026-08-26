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

int oddproduct(int m,int n,int a[50][50])
{
	int i, j, tich = 1;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]%2==1) tich *= a[i][j];
	return tich;
}

int main(void)
{
	int a[50][50], tich;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	tich = oddproduct(m,n,a);
	printf("Tich le bang: %d",tich);
}