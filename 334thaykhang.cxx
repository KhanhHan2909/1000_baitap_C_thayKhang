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

int pluscount(int m,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]>0) count++;
	return count;
}

int main(void)
{
	float a[50][50];
	int m, n, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count = pluscount(m,n,a);
	printf("So luong so duong bang %d",count);
}