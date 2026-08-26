#include<stdio.h>
#include<math.h>

struct phanso
{
	int tuso, mauso;
};

void nhapps(phanso &ps)
{
	printf("Nhap tu so: ");
	scanf("%d",&ps.tuso);
	do
	{
		printf("Nhap mau so: ");
		scanf("%d",&ps.mauso);
	} while(ps.mauso==0);
}

void xuatps(phanso ps)
{
	int a = abs(ps.tuso), b = abs(ps.mauso);
	if((ps.tuso<0&&ps.mauso<0)||(ps.tuso>0&&ps.mauso>0)) printf("(%d/%d)",a,b);
	else printf("-(%d/%d)",a,b);
}

int pstoigian(phanso ps)
{
	int i, count = 1;
	if(ps.tuso==0&&abs(ps.tuso)==1) return 1;
	else
	{
		for(i=2;i<=abs(ps.tuso);i++)
		{
			if(ps.tuso%i==0&&ps.mauso%i==0)
			{
				return 0;
			}
			else count++;
		}
		if(count==abs(ps.tuso)) return 1;
	}
}

phanso rutgonps(phanso ps)
{
	int i;
	if(pstoigian(ps)==0)
		for(i=2;i<=abs(ps.tuso);i++)
			while(ps.tuso%i==0&&ps.mauso%i==0)
			{
				ps.tuso /= i;
				ps.mauso /= i;
			}
	return ps;
}

void quidongps(phanso ps1,phanso ps2)
{
	int i, x, y;
	for(i=1;i<=abs(ps1.mauso);i++)
	{
		if(ps1.mauso%i==0) x = ps2.mauso*i;
		if(x%ps1.mauso==0)
		{
				y = ps1.mauso;
				ps1.mauso = x;
				ps2.mauso = x;
				break;
		}
	}
	ps1.tuso *= (x/y);
	ps2.tuso *= i;
	printf("Hai phan so da qui dong: ");
	xuatps(ps1);
	printf(" ");
	xuatps(ps2);
}

int main(void)
{
	phanso ps1, ps2;
	nhapps(ps1);
	xuatps(ps1);
	printf("\n");
	if(pstoigian(ps1)==1) printf("Phan so toi gian!");
	else 
	{
		printf("Phan so chua toi gian!");
		ps1 = rutgonps(ps1);
		printf("\nPhan so da rut gon: ");
		xuatps(ps1);
	}
	printf("\n");
	nhapps(ps2);
	xuatps(ps2);
	printf("\n");
	if(pstoigian(ps2)==1) printf("Phan so toi gian!");
	else 
	{
		printf("Phan so chua toi gian!");
		ps2 = rutgonps(ps2);
		printf("\nPhan so da rut gon: ");
		xuatps(ps2);
	}
	printf("\n");
	quidongps(ps1,ps2);
}