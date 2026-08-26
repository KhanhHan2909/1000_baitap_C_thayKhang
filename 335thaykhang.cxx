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

int primecount(int m,int n,int a[50][50])
{
	int i, j, k, count = 0, count0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			count0 = 0;
			for(k=1;k<=a[i][j];k++)
				if(a[i][j]%k!=0) count0++;
			if(count0==a[i][j]-2) count++;
		}
	return count;
}

int main(void)
{
	int a[50][50], count;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count = primecount(m,n,a);
	printf("So luong so nguyen to bang %d",count);
}