#include<stdio.h>

void nhapmt(int m,int n,float a[50][50],float a0[2500])
{
	int i, j, x;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); 
			scanf("%f",&a[i][j]);
			x = i*n + j; a0[x] = a[i][j];
		}
}

void xuatmt(int m,int n,float a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%5.1f ",a[i][j]);
		printf("\n");
	}
}

float secondmax(int x,float a[2500])
{
	int i, j, k, tam, count = x;
	for(i=0;i<count-1;i++)
		for(j=i+1;j<count;j++)
		{
			if(a[i]<a[j])
			{
				tam = a[i];
				a[i] = a[j];
				a[j] = tam;
			}
			else if(a[i]==a[j])
			{
					for(k=j;k<count-1;k++)
						a[k] = a[k+1];
					count--;
			}
		}
	return a[1];
}

int main(void)
{
	float a[50][50], a0[2500], sm;
	int n, m, size;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	size = m*n;
	nhapmt(m,n,a,a0);
	xuatmt(m,n,a);
	sm = secondmax(size,a0);
	printf("Gia tri lon thu 2 trong mang la %.1f",sm);
}