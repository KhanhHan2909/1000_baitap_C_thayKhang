#include<stdio.h>
#include<conio.h>

void nhapmt(int n,int a[50][50])
{
	int i, j;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
		}
}

void xuatmt(int n,int a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<n;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}

int dx_dcp(int n,int a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<n-1;i++)
		for(j=0;j<n-1;j++)
			if((i+j)<n-1)
				if(a[i][j]==a[n-1-j][n-1-i]) count++;
	return count;
}

int main(void)
{
	int n, a[50][50];
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	nhapmt(n,a);
	xuatmt(n,a);
	if(dx_dcp(n,a)==n*(n-1)/2)
		printf("Ma tran doi xung qua duong cheo phu!");
	else printf("Ma tran khong doi xung qua duong cheo phu!");
}