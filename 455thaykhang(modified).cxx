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

int le_tgt(int n,int a[50][50])
{
	int i, j, count = 0;
	for(i=0;i<n-1;i++)
		for(j=1;j<n;j++)
			if(i<j)
				if(a[i][j]%2==1) count++;
	return count;
}

int chan_tgd(int n,int a[50][50])
{
	int i, j, count = 0;
	for(i=1;i<n;i++)
		for(j=0;j<n-1;j++)
			if(i>j)
				if(a[i][j]%2==0) count++;
	return count;
}

int main(void)
{
	int n, a[50][50];
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	nhapmt(n,a);
	xuatmt(n,a);
	printf("So luong gia tri le cua ma tran tam giac tren la %d, so luong gia tri chan cua ma tran tam giac duoi la %d",le_tgt(n,a),chan_tgd(n,a));
}