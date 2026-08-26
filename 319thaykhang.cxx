#include<stdio.h>
#include<stdlib.h>

#define max1 30
#define max2 30
#define max3 900

int main(void)
{
	int i, j, n, m, a[max1][max2], a0[max3], size, sort, x, y;
	printf("So hang: "); scanf("%d",&n);
	printf("So cot: "); scanf("%d",&m);
	for(i=0;i<n;i++)
		for(j=0;j<m;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%d",&a[i][j]);
			x = i*m + j; a0[x] = a[i][j];
		}
		printf("Ma tran vua nhap:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
	size = m*n;
	for(i=0;i<size-1;i++)
		for(j=i+1;j<size;j++)
			if(a0[i]>a0[j])
			{
				sort = a0[i]; a0[i] = a0[j]; a0[j] = sort;
			}
	for(j=0;j<m;j++)
		for(i=0;i<n;i++)
		{
			y = n*j + i;
			a[i][j] = a0[y];
		}
	printf("\nMa tran moi: ");
	printf("\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}