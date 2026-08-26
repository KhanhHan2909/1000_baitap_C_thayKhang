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

void plustest(int m,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]>0) count++;
	if(count>0) printf("Ma tran co ton tai so duong!");
	else printf("Ma tran khong ton tai so duong!");
}

int main(void)
{
	float a[50][50], max;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	plustest(m,n,a);
}