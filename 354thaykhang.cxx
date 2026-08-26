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

void kiemtragiamdan(int m,int n,float a[50][50])
{
	int i, j, k, count1, count2 = 0;
	for(k=0;k<n;k++)
	{
		for(i=0;i<m-1;i++)
			for(j=i+1;j<m;j++)
				if(a[i][k]>=a[j][k]) count1++;
		if(count1==m*(m-1)/2) count2++;
	}
	for(k=0;k<m;k++)
	{
		for(i=0;i<n-1;i++)
			for(j=i+1;j<n;j++)
				if(a[k][i]>=a[k][j]) count1++;
		if(count1==n*(n-1)/2) count2++;
	}
	if(count2==m+n) printf("Ma tran giam dan theo hang va cot!");
	else printf("Ma tran khong tmyc!");
}

int main(void)
{
	float a[50][50], s;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	kiemtragiamdan(m,n,a);
}