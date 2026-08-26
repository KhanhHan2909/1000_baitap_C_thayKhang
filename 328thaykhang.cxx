#include<stdio.h>
#include<conio.h>
#include<math.h>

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

float plusproductavr(int m,int n,float a[50][50])
{
	int i, j;
	float count, p = 1, avr;
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			if(a[i][j]>0) 
			{
				p *= a[i][j]; count++;
			}
	avr = pow(p,(1/count));
	return avr;
}

int main(void)
{
	float a[50][50], avr;
	int m, n;
	printf("So hang: "); scanf("%d",&m);
	printf("So cot: "); scanf("%d",&n);
	nhapmt(m,n,a);
	xuatmt(m,n,a);
	avr = plusproductavr(m,n,a);
	printf("Trung binh nhan cac gia tri duong bang: %.1f",avr);
}