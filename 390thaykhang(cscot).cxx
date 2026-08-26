#include<stdio.h>
#include<conio.h>

void nhapmt(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
		}
}

void xuatmt(int m,int n,int a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}

void lkcotncsn(int m,int n,int a[50][50])
{
	int i, j, b[500], x, max;
	for(j=0;j<n;j++)
	{
		b[j] = 0;
		for(i=0;i<m;i++)
		{
			x = a[i][j];
			while(x)
			{
				x /= 10;
				b[j]++;
			}
		}
	}
	max = b[0];
	for(i=1;i<n;i++) if(b[i]>max) max = b[i];
	printf("Chi so cac cot co nhieu chu so nhat la: ");
	for(i=0;i<n;i++)
		if(b[i]==max) printf("%d ",i+1);
}

int main(void)
{
	int m, n, a[50][50];
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	lkcotncsn(m,n,a);
}