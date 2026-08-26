#include<stdio.h>
#include<conio.h>

void nhapmt(int n,float a[50][50])
{
	int i, j;
	for(i=0;i<n;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i,j); scanf("%f",&a[i][j]);
		}
}

void xuatmt(int n,float a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<n;i++)
	{	
		for(j=0;j<n;j++) printf("%6.1f ",a[i][j]);
		printf("\n");
	}
}

int maphuong(int n,float a[50][50])
{
	int i, j, count = 0;
	float s0 = 0, s;
	for(i=0;i<n;i++) s0 += a[0][i];
	for(i=1;i<n;i++)
	{
		s = 0;
		for(j=0;j<n;j++) s += a[i][j];
		if(s0==s) count++;
	}
	for(j=0;j<n;j++)
	{
		s = 0;
		for(i=0;i<n;i++) s += a[i][j];
		if(s0==s) count++;
	}
	s = 0;
	for(i=0;i<n;i++) s+= a[i][i];
	if(s0==s) count++;
	s = 0;
	for(i=0;i<n;i++) s+= a[n-1-i][i];
	if(s0==s) count++;
	return count;
}

int main(void)
{
	float a[50][50];
	int n;
	printf("Cap ma tran vuong: "); scanf("%d",&n);
	nhapmt(n,a);
	xuatmt(n,a);
	if(maphuong(n,a)==2*n+1)
		printf("Ma tran la mot ma phuong!");
	else printf("Ma tran khong phai mot ma phuong!");
}