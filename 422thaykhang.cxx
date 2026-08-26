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

float t1h(int x,int n,float a[50][50])
{
	int i;
	float s = 0;
	for(i=0;i<n;i++) s += a[x-1][i];
	return s;
}

void sxhang_tttd(int m,int n,float a[50][50])
{
	int i, j, k;
	float tam;
	for(i=0;i<m-1;i++)
		for(j=i+1;j<m;j++)
			if(t1h(i+1,n,a)>t1h(j+1,n,a))
				for(k=0;k<n;k++)
				{
					tam = a[i][k];
					a[i][k] = a[j][k];
					a[j][k] = tam;
				}
}

int main(void)
{
	float a[50][50];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	sxhang_tttd(m,n,a);
	printf("Ma tran sau khi sap xep lai cac hang co tong tri tang dan:\n");
	xuatmt(m,n,a);
}