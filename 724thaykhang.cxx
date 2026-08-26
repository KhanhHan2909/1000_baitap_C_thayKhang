#include<stdio.h>
#include<stdlib.h>

void nhapmang(int n,float *a)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("a[%d] = ",i);
		scanf("%f",a+i);
	}
}

void xuatmang(int n,float *a)
{
	int i;
	for(i=0;i<n;i++)
		printf("%.2f ",*(a+i));
}

void manghai(int n,int &j,float *a,float *a0)
{
	for(int i = 1;i<n;i++)
		if(*(a+i)>*(a+i-1)) 
		{
			*(a0+j) = *(a+i);
			j++;
		}
	a0 = (float*) realloc(a0,j*sizeof(float));
}

int requiredproduct(int n,float *a)
{
	int p;
	if(n==0) p = 1;
	else p = *(a+n-1)*requiredproduct(n-1,a);
	return p;
}

int main(void)
{
	int j = 0, n;
	float *a, *a0;
	printf("Nhap so phan tu mang: ");
	scanf("%d",&n);
	a = (float*) malloc(n*sizeof(float));
	a0 = (float*) malloc(n*sizeof(float));
	nhapmang(n,a);
	printf("Mang vua nhap: ");
	xuatmang(n,a);
	manghai(n,j,a,a0);
	printf("\nTich cac phan tu lon hon phan tu dung truoc no trong mang la %d",requiredproduct(j,a0));
	free(a);
	free(a0);
}