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

void test(int m,int n,int a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]%2==0&&a[i][j]<2015) count++;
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
	test(m,n,a);
}