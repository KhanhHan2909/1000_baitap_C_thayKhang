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

void kiemtragiamdan(int m,int x,float a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<m-1;i++)
		for(j=i+1;j<m;j++)
			if(a[i][x-1]>=a[j][x-1]) count++;
	if(count==m*(m-1)/2) printf("Cot giam dan!");
	else printf("Cot k giam dan!");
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
		printf("Nhap cot can kiem tra: ");
		scanf("%d",&x);
	} while(x<1||x>n);
	kiemtragiamdan(m,x,a);
}