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
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

void init(int m,int n,float a[50][50],float a0[2500])
{
	int i, j, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			x = i*n + j;
			a0[x] = a[i][j];
		}
}

void zigzag(int n,float a[2500])
{
	int i, j; float tam;
	for(i=0;i<n-1;i++)
		for(j=i+1;j<n;j++)
			if(a[i]>a[j])
			{
				tam = a[i];
				a[i] = a[j];
				a[j] = tam;
			}
	for(i=2;i<n;i=i+2)
	{
		tam = a[i];
		a[i] = a[i-1];
		a[i-1] = tam;
	}
}

void rebuild(int m,int n,float a0[2500],float a[50][50])
{
	int i, j, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			x = i*n + j;
			a[i][j] = a0[x];
		}
}

int main(void)
{
	float a[50][50], b[2500];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	init(m,n,a,b);
	zigzag(m*n,b);
	rebuild(m,n,b,a);
	printf("Ma tran moi:\n");
	xuatmt(m,n,a);
}