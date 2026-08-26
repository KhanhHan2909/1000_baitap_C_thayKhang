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

int rowperfectcount(int x,int n,int a[50][50])
{
	int i, k, s0, count = 0;
		for(i=0;i<n;i++) 
		{
			s0 = 0;
			for(k=1;k<=(a[x-1][i]/2);k++)
				if(a[x-1][i]%k==0) s0 += k;
			if(s0==a[x-1][i]) count++;
		}
	return count;
}

int main(void)
{
	int a[50][50];
	int m, n, x, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap hang can dem so luong so duong: ");
		scanf("%d",&x);
	} while(x<1||x>m);
	count = rowperfectcount(x,n,a);
	printf("So luong so hoan hao tren hang %d la %d",x,count);
}