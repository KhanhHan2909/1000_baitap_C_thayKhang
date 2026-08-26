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

int rowpluscount(int x,int n,float a[50][50])
{
	int i, count = 0;
		for(i=0;i<n;i++) 
			if(a[x-1][i]>0) count++;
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
		printf("Nhap hang can dem so phan tu duong: ");
		scanf("%d",&x);
	} while(x<1||x>m);
	count = rowpluscount(x,n,a);
	printf("So luong phan tu duong tren hang %d la %d",x,count);
}