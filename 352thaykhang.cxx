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

void kiemtratangdan(int x,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<n-1;i++)
		for(j=i+1;j<n;j++)
			if(a[x-1][i]<=a[x-1][j]) count++;
	if(count==n*(n-1)/2) printf("Hang tang dan!");
	else printf("Hang k tang dan!");
}

int main(void)
{
	float a[50][50], s;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	do
	{
		printf("Nhap hang can kiem tra: ");
		scanf("%d",&x);
	} while(x<1||x>m);
	kiemtratangdan(x,n,a);
}