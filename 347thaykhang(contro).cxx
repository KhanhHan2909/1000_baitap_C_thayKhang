#include<stdio.h>
#include<stdlib.h>

void nhapmt(int m,int n,float *a,float *a2)
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); 
			scanf("%f",a+n*i+j);
			*(a2+i+m*j) = *(a+n*i+j);
		}
}

void xuatmt(int m,int n,float *a)
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",*(a+n*i+j));
		printf("\n");
	}
}

int phantu_yenngua(int m,int n,float *a)
{
	int i, j, k, count1, count2, count3 = 0;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			count1 = 0;
			for(k=0;k<n;k++) if(a[n*i+k]<=a[n*i+j]) count1++;
			count2 = 0;
			for(k=0;k<m;k++) if(a[n*k+j]>=a[n*i+j]) count2++;
			if(count1==n&&count2==m) count3++;
		}
	return count3;
}

int main(void)
{
	float *a, *a2;
	int m, n, count;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	a = (float*)malloc(m*n*sizeof(float));
	a2 = (float*)malloc(m*n*sizeof(float));
	nhapmt(m,n,a,a2);
	xuatmt(m,n,a);
	count = phantu_yenngua(m,n,a);
	printf("So phan tu yen ngua la %d",count);
	free(a); free(a2);
}