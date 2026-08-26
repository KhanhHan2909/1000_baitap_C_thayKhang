#include<stdio.h>
#include<stdlib.h>

#define MAX 100

void nhapmang(int n,int *a)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("a[%d] = ",i);
		scanf("%d",a+i);
	}
}

void xuatmang(int n,int *a)
{
	int i;
	for(i=0;i<n;i++)
		printf("%d ",*(a+i));
}

void mangchan(int n,int &j,int *a,int *a0)
{
	for(int i = 0;i<n;i++)
		if(*(a+i)%2==0) 
		{
			*(a0+j) = *(a+i);
			j++;
		}
	a0 = (int*) realloc(a0,j*sizeof(int));
}

int evensum(int n,int *a)
{
	int s;
	if(n==0) s = 0;
	else s = *(a+n-1) + evensum(n-1,a);
	return s;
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
	mangchan(n,j,a,a0);
	printf("\nTong phan tu chan trong mang la %d",evensum(j,a0));
	free(a);
	free(a0);
}