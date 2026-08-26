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

 int demphantucucdai(int m,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=1;i<n-1;i++)
	{
		if(a[1][i-1]<a[0][i]&&a[1][i]<a[0][i]&&a[1][i+1]<a[0][i]&&a[0][i-1]<a[0][i]&&a[0][i+1]<a[0][i]) count++;
		if(a[m-2][i-1]<a[m-1][i]&&a[m-2][i]<a[m-1][i]&&a[m-2][i+1]<a[m-1][i]&&a[m-1][i-1]<a[m-1][i]&&a[m-1][i+1]<a[m-1][i]) count++;
	}
	for(i=1;i<m-1;i++)
	{
		if(a[i-1][1]<a[i][0]&&a[i][1]<a[i][0]&&a[i+1][1]<a[i][0]&&a[i-1][0]<a[i][0]&&a[i+1][0]<a[i][0]) count++;
		if(a[i-1][n-2]<a[i][n-1]&&a[i][n-2]<a[i][n-1]&&a[i+1][n-2]<a[i][n-1]&&a[i-1][n-1]<a[i][n-1]&&a[i+1][n-1]<a[i][n-1]) count++;
	}
	for(i=1;i<m-1;i++)
		for(j=1;j<n-1;j++)
			if(a[i-1][j-1]<a[i][j]&&a[i-1][j]<a[i][j]&&a[i-1][j+1]<a[i][j]&&a[i][j-1]<a[i][j]&&a[i][j+1]<a[i][j]&&a[i+1][j-1]<a[i][j]&&a[i+1][j]<a[i][j]&&a[i+1][j+1]<a[i][j]) count++;
	if(a[0][1]<a[0][0]&&a[1][0]<a[0][0]&&a[1][1]<a[0][0]) count++;
	if(a[0][n-2]<a[0][n-1]&&a[1][n-2]<a[0][n-1]&&a[1][n-1]<a[0][n-1]) count++;
	if(a[m-2][0]<a[m-1][0]&&a[m-2][1]<a[m-1][0]&&a[m-1][1]<a[m-1][0]) count++;
	if(a[m-2][n-2]<a[m-1][n-1]&&a[m-2][n-1]<a[m-1][n-1]&&a[m-1][n-2]<a[m-1][n-1]) count++;
	return count;
}

float tongphantucucdai(int m,int n,float a[50][50])
{
	int i, j;
	float s = 0;
	for(i=1;i<n-1;i++)
	{
		if(a[1][i-1]<a[0][i]&&a[1][i]<a[0][i]&&a[1][i+1]<a[0][i]&&a[0][i-1]<a[0][i]&&a[0][i+1]<a[0][i]) s += a[0][i];
		if(a[m-2][i-1]<a[m-1][i]&&a[m-2][i]<a[m-1][i]&&a[m-2][i+1]<a[m-1][i]&&a[m-1][i-1]<a[m-1][i]&&a[m-1][i+1]<a[m-1][i]) s+= a[m-1][i];
	}
	for(i=1;i<m-1;i++)
	{
		if(a[i-1][1]<a[i][0]&&a[i][1]<a[i][0]&&a[i+1][1]<a[i][0]&&a[i-1][0]<a[i][0]&&a[i+1][0]<a[i][0]) s += a[i][0];
		if(a[i-1][n-2]<a[i][n-1]&&a[i][n-2]<a[i][n-1]&&a[i+1][n-2]<a[i][n-1]&&a[i-1][n-1]<a[i][n-1]&&a[i+1][n-1]<a[i][n-1]) s += a[i][n-1];
	}
	for(i=1;i<m-1;i++)
		for(j=1;j<n-1;j++)
			if(a[i-1][j-1]<a[i][j]&&a[i-1][j]<a[i][j]&&a[i-1][j+1]<a[i][j]&&a[i][j-1]<a[i][j]&&a[i][j+1]<a[i][j]&&a[i+1][j-1]<a[i][j]&&a[i+1][j]<a[i][j]&&a[i+1][j+1]<a[i][j]) s += a[i][j];
	if(a[0][1]<a[0][0]&&a[1][0]<a[0][0]&&a[1][1]<a[0][0]) s += a[0][0];
	if(a[0][n-2]<a[0][n-1]&&a[1][n-2]<a[0][n-1]&&a[1][n-1]<a[0][n-1]) s += a[0][n-1];
	if(a[m-2][0]<a[m-1][0]&&a[m-2][1]<a[m-1][0]&&a[m-1][1]<a[m-1][0]) s += a[m-1][0];
	if(a[m-2][n-2]<a[m-1][n-1]&&a[m-2][n-1]<a[m-1][n-1]&&a[m-1][n-2]<a[m-1][n-1]) s += a[m-1][n-1];
	return s;
}

int demphantucuctieu(int m,int n,float a[50][50])
{
	int i, j, count = 0;
	for(i=1;i<n-1;i++)
	{
		if(a[1][i-1]>a[0][i]&&a[1][i]>a[0][i]&&a[1][i+1]>a[0][i]&&a[0][i-1]>a[0][i]&&a[0][i+1]>a[0][i]) count++;
		if(a[m-2][i-1]>a[m-1][i]&&a[m-2][i]>a[m-1][i]&&a[m-2][i+1]>a[m-1][i]&&a[m-1][i-1]>a[m-1][i]&&a[m-1][i+1]>a[m-1][i]) count++;
	}
	for(i=1;i<m-1;i++)
	{
		if(a[i-1][1]>a[i][0]&&a[i][1]>a[i][0]&&a[i+1][1]>a[i][0]&&a[i-1][0]>a[i][0]&&a[i+1][0]>a[i][0]) count++;
		if(a[i-1][n-2]>a[i][n-1]&&a[i][n-2]>a[i][n-1]&&a[i+1][n-2]>a[i][n-1]&&a[i-1][n-1]>a[i][n-1]&&a[i+1][n-1]>a[i][n-1]) count++;
	}
	for(i=1;i<m-1;i++)
		for(j=1;j<n-1;j++)
			if(a[i-1][j-1]>a[i][j]&&a[i-1][j]>a[i][j]&&a[i-1][j+1]>a[i][j]&&a[i][j-1]>a[i][j]&&a[i][j+1]>a[i][j]&&a[i+1][j-1]>a[i][j]&&a[i+1][j]>a[i][j]&&a[i+1][j+1]>a[i][j]) count++;
	if(a[0][1]>a[0][0]&&a[1][0]>a[0][0]&&a[1][1]>a[0][0]) count++;
	if(a[0][n-2]>a[0][n-1]&&a[1][n-2]>a[0][n-1]&&a[1][n-1]>a[0][n-1]) count++;
	if(a[m-2][0]>a[m-1][0]&&a[m-2][1]>a[m-1][0]&&a[m-1][1]>a[m-1][0]) count++;
	if(a[m-2][n-2]>a[m-1][n-1]&&a[m-2][n-1]>a[m-1][n-1]&&a[m-1][n-2]>a[m-1][n-1]) count++;
	return count;
}

float tongphantucuctieu(int m,int n,float a[50][50])
{
	int i, j;
	float s = 0;
	for(i=1;i<n-1;i++)
	{
		if(a[1][i-1]>a[0][i]&&a[1][i]>a[0][i]&&a[1][i+1]>a[0][i]&&a[0][i-1]>a[0][i]&&a[0][i+1]>a[0][i]) s += a[0][i];
		if(a[m-2][i-1]>a[m-1][i]&&a[m-2][i]>a[m-1][i]&&a[m-2][i+1]>a[m-1][i]&&a[m-1][i-1]>a[m-1][i]&&a[m-1][i+1]>a[m-1][i]) s+= a[m-1][i];
	}
	for(i=1;i<m-1;i++)
	{
		if(a[i-1][1]>a[i][0]&&a[i][1]>a[i][0]&&a[i+1][1]>a[i][0]&&a[i-1][0]>a[i][0]&&a[i+1][0]>a[i][0]) s += a[i][0];
		if(a[i-1][n-2]>a[i][n-1]&&a[i][n-2]>a[i][n-1]&&a[i+1][n-2]>a[i][n-1]&&a[i-1][n-1]>a[i][n-1]&&a[i+1][n-1]>a[i][n-1]) s += a[i][n-1];
	}
	for(i=1;i<m-1;i++)
		for(j=1;j<n-1;j++)
			if(a[i-1][j-1]>a[i][j]&&a[i-1][j]>a[i][j]&&a[i-1][j+1]>a[i][j]&&a[i][j-1]>a[i][j]&&a[i][j+1]>a[i][j]&&a[i+1][j-1]>a[i][j]&&a[i+1][j]>a[i][j]&&a[i+1][j+1]>a[i][j]) s += a[i][j];
	if(a[0][1]>a[0][0]&&a[1][0]>a[0][0]&&a[1][1]>a[0][0]) s += a[0][0];
	if(a[0][n-2]>a[0][n-1]&&a[1][n-2]>a[0][n-1]&&a[1][n-1]>a[0][n-1]) s += a[0][n-1];
	if(a[m-2][0]>a[m-1][0]&&a[m-2][1]>a[m-1][0]&&a[m-1][1]>a[m-1][0]) s += a[m-1][0];
	if(a[m-2][n-2]>a[m-1][n-1]&&a[m-2][n-1]>a[m-1][n-1]&&a[m-1][n-2]>a[m-1][n-1]) s += a[m-1][n-1];
	return s;
}

int main(void)
{
	float a[50][50], s1, s2;
	int m, n, count1, count2;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	count1 = demphantucucdai(m,n,a);
	count2 = demphantucuctieu(m,n,a);
	s1= tongphantucucdai(m,n,a);
	s2 = tongphantucuctieu(m,n,a);
	if((count1+count2)==0) printf("Khong co cuc tri nao!");
	else
		printf("Tong cuc tri la %f",s1+s2);
}