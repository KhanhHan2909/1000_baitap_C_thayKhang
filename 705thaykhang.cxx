#include<stdio.h>
#include<stdlib.h>

#define MAX 100

void nhapmang(int n,int *a)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("a[%d] = ",i);
		scanf("%d",&a[i]);
	}
}

void xuatmang(int n,int *a)
{
	int i;
	for(i=0;i<n;i++)
		printf("%d ",*(a+i));
}

void mangduong(int n,int &j,int *a,int *a0)
{
	for(int i = 0;i<n;i++)
		if(*(a+i)>0) 
		{
			*(a0+j) = *(a+i);
			j++;
		}
	a0 = (int*) realloc(a0,j*sizeof(int));
}

int pluscount(int n,int *a)
{
	int count;
	if(n==0) count = 0;
	else count = 1 + pluscount(n-1,a);
	return count;
}

int main(void)
{
	int j = 0, n, *a, *a0;
	printf("Nhap so phan tu mang: ");
	scanf("%d",&n);
	a = (int*) malloc(n*sizeof(int));
	a0 = (int*) malloc(n*sizeof(int));
	nhapmang(n,a);
	printf("Mang vua nhap: ");
	xuatmang(n,a);
	mangduong(n,j,a,a0);
	printf("\nSo luong phan tu duong trong mang la %d",pluscount(j,a0));
	free(a);
	free(a0);
}