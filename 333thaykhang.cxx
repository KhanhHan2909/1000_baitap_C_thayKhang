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

int perfectsum(int m,int n,int a[50][50])
{
	int i, j, k, s = 0, s0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			s0 = 0;
			for(k=1;k<=(a[i][j]/2);k++)
				if(a[i][j]%k==0) s0 += k;
			if(s0==a[i][j]) s += a[i][j];
		}
	return s;
}

int main(void)
{
	int a[50][50], s;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	s = perfectsum(m,n,a);
	printf("Tong cac so hoan hao trong mang bang %d",s);
}