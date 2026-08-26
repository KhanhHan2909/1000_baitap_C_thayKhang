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

int tansuatx(int m,int n,float x,float a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]==x) count++;
	return count;
}

int main(void)
{
	float a[50][50], x;
	int m, n, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	printf("Nhap gia tri can biet tan suat: ");
	scanf("%f",&x);
	count = tansuatx(m,n,x,a);
	printf("Tan suat cua %.4f bang: %d",x,count);
}