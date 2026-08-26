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

void lkchisodongchan(int m,int n,int a[50][50])
{
	int i, j, count1, count2 = 0;
	for(i=0;i<m;i++)
	{
		count1 = 0;
		for(j=0;j<n;j++) if(a[i][j]%2==0) count1++;
		if(count1<n) count2++;
	}
	if(count2==m) printf("Khong co dong toan chan!");
	else
	{
		printf("Chi so cac dong toan gia tri chan: ");
		for(i=0;i<m;i++)
		{
			count1 = 0;
			for(j=0;j<n;j++) if(a[i][j]%2==0) count1++;
			if(count1==n) printf("%d ",i);
		}
	}
}

int main(void)
{
	int m, n, a[50][50];
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	lkchisodongchan(m,n,a);
}