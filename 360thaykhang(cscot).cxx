#include<stdio.h>
#include<math.h>

void nhapmt(int m,int n,int a[50][50])
{
	int i, j;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
		{
			printf("a[%d][%d] = ",i+1,j+1); scanf("%d",&a[i][j]);
		}
}

void xuatmt(int m,int n,int a[50][50])
{
	int i, j;
	printf("Ma tran vua nhap:\n");
	for(i=0;i<m;i++)
	{	
		for(j=0;j<n;j++) printf("%4d ",a[i][j]);
		printf("\n");
	}
}

void lkcotchuacp(int m,int n,int a[50][50])
{
	int i, j, k = 0, count1, count2 = 0, a0[50];
	float x;
	for(j=0;j<n;j++)
	{
		count1 = 0;
		for(i=0;i<m;i++)
		{
			x = sqrt(float(a[i][j]));
			if(x==int(x)) count1++;
		}
		if(count1==0) count2++;
		else
		{
			a0[k] = j+1; k++;
		}
	}
	if(count2==n) printf("Khong co so cp nao!");
	else
	{
		printf("Chi so cot chua so cp la: ");
		for(i=0;i<k;i++) printf("%d ",a0[i]);
	}
}

int main(void)
{
	int a[50][50];
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	lkcotchuacp(m,n,a);
}