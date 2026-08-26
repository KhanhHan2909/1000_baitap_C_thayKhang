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

void pntest(int m,int n,int a[50][50])
{
	int i, j, k, count = 0, s;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			s = 0;
			for(k=1;k<a[i][j];k++) if(a[i][j]%k==0) s += k;
			if(s==a[i][j]) count++;
		}
	if(count>0) printf("Ton tai phan tu tmyc!");
	else printf("Khong co phan tu nao!");
}

int main(void)
{
	int m, n, a[50][50];
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	pntest(m,n,a);
}