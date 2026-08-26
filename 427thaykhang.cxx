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

void init_B(int m,int n,float a[50][50],float b[50][50])
{
	int i, j, h;
	float max;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			max = a[i][j];
			for(h=0;h<m;h++)
				if(a[h][j]>max) max = a[h][j];
			for(h=0;h<n;h++)
				if(a[i][h]>max) max = a[i][h];
			b[i][j] = max;
		}
}

int main(void)
{
	float a[50][50], b[50][50];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	init_B(m,n,a,b);
	printf("Ma tran thu hai dua theo ycbt:\n");
	xuatmt(m,n,b);
}