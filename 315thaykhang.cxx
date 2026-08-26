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

float gtln(int m,int n,float a[50][50])
{
	int i, j; float max;
	max = a[0][0];
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]>max) max = a[i][j];
	return max;
}

int main(void)
{
	float a[50][50], max;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	max = gtln(m,n,a);
	printf("Max = %f",max);
}