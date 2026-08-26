#include<stdio.h>
#include<conio.h>

void nhapmt(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			do
			{
				printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
			} while(a[i][j]<1);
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

int numberlen(int x)
{
	int i, count = 0;
	while(x!=0)
	{
		x /= 10; count++;
	}
	return count;
}

int matrixdig(int m,int n,int a[50][50])
{
	int i, j, count = 0, l;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			l = numberlen(a[i][j]); count += l;
		}
		return count;
}

int main(void)
{
	int m, n, a[50][50], count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	printf("Nhap ma tran nguyen duong:\n");
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count = matrixdig(m,n,a);
	printf("So chu so trong mang bang %d",count);
}