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

void lkdongtoanam(int m,int n,float a[50][50])
{
	int i, j, k, count1, count2 = 0;
	for(i=0;i<m;i++)
	{
		count1 = 0;
		for(j=0;j<n;j++) if(a[i][j]<0) count1++;
		if(count1<n) count2++;
	}
	if(count2==m) printf("Khong co dong toan am!");
	else
	{
		printf("Cac dong toan gia tri am:\n");
		for(i=0;i<m;i++)
		{
			count1 = 0;
			for(j=0;j<n;j++) if(a[i][j]<0) count1++;
			if(count1==n) 
			{
				for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
				printf("\n");
			}
		}
	}
}

int main(void)
{
	float a[50][50], s;
	int m, n, x;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	lkdongtoanam(m,n,a);
}