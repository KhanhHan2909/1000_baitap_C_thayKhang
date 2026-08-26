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

void xuatmt1(int m,int n,float a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

void xuatmt2(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}

void init_B(int m,int n,float a[50][50],int b[50][50])
{
	int i, j, count;
	for(i=1;i<m-1;i++)
		for(j=1;j<n-1;j++)
		{
			count = 0;
			if(a[i-1][j-1]>0) count++;
			if(a[i-1][j]>0) count++;
			if(a[i-1][j+1]>0) count++;
			if(a[i][j-1]>0) count++;
			if(a[i][j+1]>0) count++;
			if(a[i+1][j-1]>0) count++;
			if(a[i+1][j]>0) count++;
			if(a[i+1][j+1]>0) count++;
			b[i][j] = count;
		}
	count = 0;
	if(a[0][1]>0) count++;
	if(a[1][0]>0) count ++;
	if(a[1][1]>0) count ++;
	b[0][0] = count;
	count = 0;
	if(a[0][n-2]>0) count++;
	if(a[1][n-2]>0) count ++;
	if(a[1][n-1]>0) count ++;
	b[0][n-1] = count;
	count = 0;
	if(a[m-2][0]>0) count++;
	if(a[m-2][1]>0) count ++;
	if(a[m-1][1]>0) count ++;
	b[m-1][0] = count;
	count = 0;
	if(a[m-2][n-2]>0) count++;
	if(a[m-2][n-1]>0) count ++;
	if(a[m-1][n-2]>0) count ++;
	b[m-1][n-1] = count;
	for(i=1;i<n-1;i++)
	{
		count = 0;
		if(a[1][i-1]>0) count++;
		if(a[1][i]>0) count++;
		if(a[1][i+1]>0) count++;
		if(a[0][i-1]>0) count++;
		if(a[0][i+1]>0) count++;
		b[0][i] = count;
	}
	for(i=1;i<n-1;i++)
	{
		count = 0;
		if(a[m-2][i-1]>0) count++;
		if(a[m-2][i]>0) count++;
		if(a[m-2][i+1]>0) count++;
		if(a[m-1][i-1]>0) count++;
		if(a[m-1][i+1]>0) count++;
		b[m-1][i] = count;
	}
	for(j=1;j<m-1;j++)
	{
		count = 0;
		if(a[j-1][1]>0) count++;
		if(a[j][1]>0) count++;
		if(a[j+1][1]>0) count++;
		if(a[j-1][0]>0) count++;
		if(a[j+1][0]>0) count++;
		b[j][0] = count;
	}
	for(j=1;j<m-1;j++)
	{
		count = 0;
		if(a[j-1][n-2]>0) count++;
		if(a[j][n-2]>0) count++;
		if(a[j+1][n-2]>0) count++;
		if(a[j-1][n-1]>0) count++;
		if(a[j+1][n-1]>0) count++;
		b[j][n-1] = count;
	}
}

int main(void)
{
	float a[50][50];
	int m, n, b[50][50];
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	printf("Ma tran vua nhap:\n");
	xuatmt1(m,n,a);
	init_B(m,n,a,b);
	printf("Ma tran thu hai dua theo ycbt:\n");
	xuatmt2(m,n,b);
}