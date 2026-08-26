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

int columnminuscount(int m,int x,float a[50][50])
{
	int i, count = 0;
		for(i=0;i<m;i++) 
			if(a[i][x-1]<0) count++;
	return count;
}

int main(void)
{
	float a[50][50];
	int m, n, x, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap cot can dem so phan tu am: ");
		scanf("%d",&x);
	} while(x<1||x>n);
	count = columnminuscount(m,x,a);
	printf("So luong phan tu am tren cot %d la %d",x,count);
}