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

void hoanvihang(int m,int n,int x,int y,float a[50][50])
{
	int i;
	float b[50];
	for(i=0;i<n;i++) 
	{
		b[i] = a[x-1][i];
		a[x-1][i] = a[y-1][i];
		a[y-1][i] = b[i];
	}
}

int main(void)
{
	float a[50][50];
	int m, n, x, y;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt(m,n,a);
	do
	{
		printf("Nhap hang can hoan vi: ");
		scanf("%d%d",&x,&y);
	} while(x<1||y<1||x>m||y>m);
	hoanvihang(m,n,x,y,a);
	printf("Ma tran moi:\n");
	xuatmt(m,n,a);
}