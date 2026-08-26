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

int snt(int m,int n,int a[50][50])
{
	int i, j, k, count = 0, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			x = 0;
			for(k=2;k<a[i][j];k++)
				if(a[i][j]%k!=0) x++;
			if(x==a[i][j]-2) count++;
		}		
	return count;
}

int main(void)
{
	int m, n, a[50][50], dsnt;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	dsnt = snt(m,n,a);
	printf("Co %d so nguyen to trong ma tran.",dsnt);
}
