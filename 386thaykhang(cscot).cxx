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

void lkcottongmin(int m,int n,float a[50][50])
{
	int i, j;
	float b[50], min;
	for(j=0;j<n;j++)
	{
		b[j] = 0;
		for(i=0;i<m;i++) b[j] += a[i][j];
	}
	min = b[0];
	for(i=1;i<n;i++) if(b[i]<min) min = b[i];
	printf("Chi so cac cot co tong nho nhat la: ");
	for(i=0;i<n;i++)
		if(b[i]==min) printf("%d ",i+1);
}

int main(void)
{
	float a[50][50];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	lkcottongmin(m,n,a);
}