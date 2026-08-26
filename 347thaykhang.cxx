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

int phantu_yenngua(int m,int n,float a[50][50])
{
	int i, j, k, count1, count2, count3 = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			count1 = 0;
			for(k=0;k<n;k++) if(a[i][k]<=a[i][j]) count1++;
			count2 = 0;
			for(k=0;k<m;k++) if(a[k][j]>=a[i][j]) count2++;
			if(count1==n&&count2==m) count3++;
		}
	return count3;
}

int main(void)
{
	float a[50][50];
	int m, n, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count = phantu_yenngua(m,n,a);
	printf("So phan tu yen ngua la %d",count);
}