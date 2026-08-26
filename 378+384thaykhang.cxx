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

void mostfreqdigit(int m, int n, int a[50][50])
{
	int i, j, k = 0, h = 0, b[10000], c[10000], d[10000], x, count, max;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			x = a[i][j];
			while(x!=0)
			{
				b[k] = x%10;
				k++;
				x /= 10;
			}
		}
	for(i=0;i<k;i++)
	{
		d[i] = 1;
		count = 0;
		for(j=0;j<i;j++)
			if(b[j]!=b[i]) count++;
		if(count==i) 
		{
			c[h] = b[i];
			for(j=i+1;j<k;j++)
				if(b[j]==b[i]) d[h]++;
			h++;
		}
	}
	max = d[0];
	for(i=1;i<h;i++) 
		if(d[i]>max) max = d[i];
	printf("So lan xuat hien nhieu nhat cua mot chu so la %d",max);
	printf("\nCac chu so xuat hien nhieu nhat la: ");
	for(i=0;i<h;i++)
		if(d[i]==max) printf("%d ",c[i]);
}

int main(void)
{
	int m, n, a[50][50];
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	mostfreqdigit(m,n,a);
}