#include<stdio.h>
#include<conio.h>
#include<math.h>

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

void exchange2(int m,int n,float a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		if(a[i][j]>0)
		{
			if(a[i][j]-floor(a[i][j])<0.5) a[i][j] = floor(a[i][j]);
			else a[i][j] = ceil(a[i][j]);
		}
		else
		{
			if(a[i][j]-ceil(a[i][j])>-0.5) a[i][j] = ceil(a[i][j]);
			else a[i][j] = floor(a[i][j]);
		}
}

int main(void)
{
	float a[50][50], s;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	exchange2(m,n,a);
	printf("Ma tran moi:\n");
	xuatmt(m,n,a);
}