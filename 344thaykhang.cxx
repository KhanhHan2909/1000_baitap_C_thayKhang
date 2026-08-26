#include<stdio.h>

void nhapmt(int m,int n,float a[50][50],float a0[2500])
{
	int i, j, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); 
			scanf("%f",&a[i][j]);
			x = i*n + j; a0[x] = a[i][j];
		}
}

void xuatmt(int m,int n,float a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%5.1f ",a[i][j]);
		printf("\n");
	}
}

int valuecount(int x,float a[2500])
{
	int i, j, k, khac, count = x;
	for(i=0;i<x-1;i++)
	{
		khac = i;
		for(j=0;j<i;j++)
			if(a[j]==a[i]) khac--;
		if(khac==i)
			for(k=i+1;k<x;k++)
				if(a[k]==a[i]) count--;
	}
	return count;
}

int main(void)
{
	float a[50][50], a0[2500];
	int n, m, size, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	size = m*n;
	nhapmt(m,n,a,a0);
	xuatmt(m,n,a);
	count = valuecount(size,a0);
	printf("So gia tri khong lap cua ma tran la %d",count);
}