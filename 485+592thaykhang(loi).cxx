#include<stdio.h>
#include<math.h>

struct diemOxy
{
	float Ox, Oy;
};


void nhaptoado3diem(diemOxy p[3])
{
	float d1, d2, d3;
	printf("Nhap toa do diem 1: ");
	scanf("%f%f",&p[0].Ox,&p[0].Oy);
	do
	{
		printf("Nhap toa do diem 2: ");
		scanf("%f%f",&p[1].Ox,&p[1].Oy);
		d3 = sqrt((p[1].Ox-p[0].Ox)*(p[1].Ox-p[0].Ox) + (p[1].Oy-p[0].Oy)*(p[1].Oy-p[0].Oy));
	} while(d3==0);
	do
	{
		printf("Nhap toa do diem 3: ");
		scanf("%f%f",&p[2].Ox,&p[2].Oy);
		d1 = sqrt((p[2].Ox-p[0].Ox)*(p[2].Ox-p[0].Ox) + (p[2].Oy-p[0].Oy)*(p[2].Oy-p[0].Oy));
		d2 = sqrt((p[2].Ox-p[1].Ox)*(p[2].Ox-p[1].Ox) + (p[2].Oy-p[1].Oy)*(p[2].Oy-p[1].Oy));
	} while(d1==0||d2==0||d1+d2==d3||d1+d3==d2||d2+d3==d1);
}

void xuattoado3diem(diemOxy p[3])
{
	int i;
	for(i=0;i<3;i++) printf("(%.2f;%.2f) ",p[i].Ox,p[i].Oy);
}

void dangtg(diemOxy p[3])
{
	float d1, d2, d3;
	d1 = sqrt((p[2].Ox-p[0].Ox)*(p[2].Ox-p[0].Ox) + (p[2].Oy-p[0].Oy)*(p[2].Oy-p[0].Oy));
	d2 = sqrt((p[2].Ox-p[1].Ox)*(p[2].Ox-p[1].Ox) + (p[2].Oy-p[1].Oy)*(p[2].Oy-p[1].Oy));
	d3 = sqrt((p[1].Ox-p[0].Ox)*(p[1].Ox-p[0].Ox) + (p[1].Oy-p[0].Oy)*(p[1].Oy-p[0].Oy));
	if(d1==d2&&d2==d3) printf("\nTam giac deu!");
	else if(d1*d1==d2*d2+d3*d3||d2*d2==d3*d3+d1*d1||d3*d3==d1*d1+d2*d2)
	{
		if(d1*d1==d2*d2+d3*d3)
		{
			if(d2==d3) printf("\nTam giac vuong can!");
			else printf("\nTam giac vuong!");
		}
		if(d2*d2==d3*d3+d1*d1)
		{
			if(d3==d1) printf("\nTam giac vuong can!");
			else printf("\nTam giac vuong!");
		}
		if(d3*d3==d1*d1+d2*d2)
		{
			if(d1==d2) printf("\nTam giac vuong can!");
			else printf("\nTam giac vuong!");
		}
	}
	else if(d1==d2&&d2!=d3&&d3*d3!=d2*d2+d1*d1||d2==d3&&d3!=d1&&d1*d1!=d2*d2+d3*d3||d3==d1&&d1!=d2&&d2*d2!=d1*d1+d3*d3) printf("\nTam giac can!");
	else printf("\nTam giac thuong!");
}

float chuvitg(diemOxy p[3])
{
	float d1, d2, d3, cv;
	d1 = sqrt((p[2].Ox-p[0].Ox)*(p[2].Ox-p[0].Ox) + (p[2].Oy-p[0].Oy)*(p[2].Oy-p[0].Oy));
	d2 = sqrt((p[2].Ox-p[1].Ox)*(p[2].Ox-p[1].Ox) + (p[2].Oy-p[1].Oy)*(p[2].Oy-p[1].Oy));
	d3 = sqrt((p[1].Ox-p[0].Ox)*(p[1].Ox-p[0].Ox) + (p[1].Oy-p[0].Oy)*(p[1].Oy-p[0].Oy));
	cv = d1 + d2 + d3;
	return cv;
}

float dientichtg(diemOxy p[3])
{
	float d1, d2, d3, ncv, s;
	d1 = sqrt((p[2].Ox-p[0].Ox)*(p[2].Ox-p[0].Ox) + (p[2].Oy-p[0].Oy)*(p[2].Oy-p[0].Oy));
	d2 = sqrt((p[2].Ox-p[1].Ox)*(p[2].Ox-p[1].Ox) + (p[2].Oy-p[1].Oy)*(p[2].Oy-p[1].Oy));
	d3 = sqrt((p[1].Ox-p[0].Ox)*(p[1].Ox-p[0].Ox) + (p[1].Oy-p[0].Oy)*(p[1].Oy-p[0].Oy));
	ncv = (d1 + d2 + d3)/2;
	s = sqrt(ncv*(ncv - d1)*(ncv - d2)*(ncv - d3));
	return s;
}

void trongtamtg(diemOxy p[3])
{
	float xt, yt;
	xt = (p[0].Ox + p[1].Ox + p[2].Ox)/3;
	yt = (p[0].Oy + p[1].Oy + p[2].Oy)/3;
	printf("\nToa do trong tam tam giac bang (%.2f;%.2f)",xt,yt);
}

int main(void)
{
	diemOxy p[3];
	nhaptoado3diem(p);
	xuattoado3diem(p);
	dangtg(p);
	printf("\nChu vi tam giac bang %.2f\n",chuvitg(p));
	printf("Dien tich tam giac bang %.2f",dientichtg(p));
	trongtamtg(p);
}