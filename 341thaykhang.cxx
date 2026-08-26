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

int borderpluscount(int m,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=1;i<m-1;i++)
	{
		if(a[i][0]>0) count++;
		if(a[i][n-1]>0) count++;
	}
	for(i=0;i<n;i++) 
	{
		if(a[0][i]>0) count++;
		if(a[m-1][i]>0) count++;
	}
	return count;
}

int main(void)
{
	float a[50][50];
	int m, n, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count = borderpluscount(m,n,a);
	printf("So luong cac gia tri duong tren bien bang: %d",count);
}