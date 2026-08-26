#include<stdio.h>
#include<conio.h>

void nhapmt(int n,float a[50][50])
{
	int i, j;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%f",&a[i][j]);
		}
}

void xuatmt(int n,float a[50][50])
{
	int i, j;
	for(i=0;i<n;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

void init(int n,float a[50][50],int b[2][1250],float c[1250])
{
	int i, j, k = 0;
	for(j=0;j<n;j++)	
		for(i=0;i<n;i++)
			if(i<j)
			{
				b[0][k] = i; b[1][k] = j;
				c[k] = a[i][j];
				k++;
			}
}

void sxtangdan_tgt(int n,float a[50][50],float b[50][50],int c[2][1250],float d[1250])
{
	int i, j, k = n*(n-1)/2, x, y;
	float tam;
	for(i=0;i<k-1;i++)
		for(j=i+1;j<k;j++)
			if(d[i]>d[j])
			{
				tam = d[i];
				d[i] = d[j];
				d[j] = tam;
			}
	for(i=0;i<k;i++)
	{
		x = c[0][i]; y = c[1][i];
		b[x][y] = d[i];
	}
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
			if(i>=j) b[i][j] = 0;
}

int main(void)
{
	float a[50][50], b[50][50], d[1250];
	int n, c[2][1250];
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	nhapmt(n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(n,a);
	init(n,a,c,d);
	sxtangdan_tgt(n,a,b,c,d);
	printf("Ma tran tgt da sap xep tang dan theo cot va theo hang:\n");
	xuatmt(n,b);
}