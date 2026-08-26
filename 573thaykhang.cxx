#include<iostream>
#include<math.h>

using namespace std;

struct diem
{
    float x, y;
};

struct duongtron
{
    diem tam;
    float r;
};

void nhap(duongtron &c)
{
    cout<<"Nhap toa do tam: ";
    cin>>c.tam.x>>c.tam.y;
    do
    {
	    cout<<"Nhap ban kinh: ";
	    cin>>c.r;
    } while(c.r<=0);
}

float kc(diem a,diem b)
{
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
}

void main()
{
	duongtron a;
	cout<<"Duong tron thu 1:\n";
	nhap(a);
	duongtron b;
	cout<<"Duong tron thu 2:\n";
	nhap(b);
	float ab = kc(a.tam,b.tam), S;
	float cst = b.r*b.r - a.r*a.r + a.tam.x*a.tam.x - b.tam.x*b.tam.x + a.tam.y*a.tam.y - b.tam.y*b.tam.y;
	float hs1 = 1 + pow((a.tam.x - b.tam.x)/(a.tam.y - b.tam.y),2),
	hs2 = a.tam.y*(a.tam.x - b.tam.x)/(a.tam.y - b.tam.y) - cst*(a.tam.x - b.tam.x)/(a.tam.y - b.tam.y) - a.tam.x,
	hs3 = a.tam.x*a.tam.x + a.tam.y*a.tam.y + cst*cst/(4*pow(a.tam.y - b.tam.y,2)) - a.r*a.r - cst*a.tam.y/(a.tam.y - b.tam.y);
	float delta = hs2*hs2 - hs1*hs3;
	if(a.r>b.r)
	{
	    if(ab>=a.r+b.r)
	        S = 3.14159*(a.r*a.r + b.r*b.r);
	    else if(ab<=a.r-b.r)
	        S = 3.14159*(a.r*a.r);
	    else
	    {
	        diem p1, p2;
	        if(a.tam.y!=b.tam.y)
	        {
		        p1.x = ((-1)*hs2 - sqrt(delta))/hs1;
		        p1.y = (b.tam.y*b.tam.y - a.tam.y*a.tam.y + a.r*a.r - b.r*b.r + pow(p1.x - b.tam.x,2) - pow(p1.x - a.tam.x,2))/(2*(b.tam.y - a.tam.y));
		        p2.x = ((-1)*hs2 + sqrt(delta))/hs1;
		        p2.y = (b.tam.y*b.tam.y - a.tam.y*a.tam.y + a.r*a.r - b.r*b.r + pow(p2.x - b.tam.x,2) - pow(p2.x - a.tam.x,2))/(2*(b.tam.y - a.tam.y));
	        }
	    	else
	    	{
	    		p1.x = (a.r*a.r - b.r*b.r + b.tam.x*b.tam.x - a.tam.x*a.tam.x)/(2*b.tam.x - 2*a.tam.x);
	    		p1.y = a.tam.y + sqrt(a.r*a.r - pow(p1.x - a.tam.x,2)) + a.tam.y;
	    		p2.x = p1.x;
	    		p2.y = a.tam.y - sqrt(a.r*a.r - pow(p1.x - a.tam.x,2));
	    	}
	    	diem p3;
	    	p3.x = (p1.x + p2.x)/2;
	    	p3.y = (p1.y + p2.y)/2;
	    	float ap1 = kc(a.tam,p1),
	    	ap2 = kc(a.tam,p2),
	    	bp1 = kc(b.tam,p1),
	    	bp2 = kc(b.tam,p2),
	    	p1p2 = kc(p1,p2);
	    	float gocA = acos((ap1*ap1 + ap2*ap2 - p1p2*p1p2)/(2*ap1*ap2)),
	    	gocB = acos((bp1*bp1 + bp2*bp2 - p1p2*p1p2)/(2*bp1*bp2)),
	    	ha = (ap1 + ap2 + p1p2)/2,
	    	hb = (bp1 + bp2 + p1p2)/2;
	    	float ap1p2 = sqrt(ha*(ha - ap1)*(ha - ap2)*(ha - p1p2)),
	    	bp1p2 = sqrt(hb*(hb - bp1)*(hb - bp2)*(hb - p1p2));
	    	float vpa = a.r*a.r*gocA/2 - ap1p2,
	    	vpb = b.r*b.r*gocB/2 - bp1p2;
	    	if(ab>kc(a.tam,p3))
	    		S = 3.14159*(a.r*a.r + b.r*b.r) - vpa - vpb;
	    	else
	    		S = 3.14159*(a.r*a.r + b.r*b.r) - vpa - (3.14159*b.r*b.r - vpb);
	    }
	}
	else
	{
		if(ab>=a.r+b.r)
	        S = 3.14159*(a.r*a.r + b.r*b.r);
	    else if(ab<=b.r-a.r)
	        S = 3.14159*(b.r*b.r);
	    else
	    {
	        diem p1, p2;
	        if(a.tam.y!=b.tam.y)
	        {
		        p1.x = ((-1)*hs2 - sqrt(delta))/hs1;
		        p1.y = (b.tam.y*b.tam.y - a.tam.y*a.tam.y + a.r*a.r - b.r*b.r + pow(p1.x - b.tam.x,2) - pow(p1.x - a.tam.x,2))/(2*(b.tam.y - a.tam.y));
		        p2.x = ((-1)*hs2 + sqrt(delta))/hs1;
		        p2.y = (b.tam.y*b.tam.y - a.tam.y*a.tam.y + a.r*a.r - b.r*b.r + pow(p2.x - b.tam.x,2) - pow(p2.x - a.tam.x,2))/(2*(b.tam.y - a.tam.y));
	        }
	    	else
	    	{
	    		p1.x = (a.r*a.r - b.r*b.r + b.tam.x*b.tam.x - a.tam.x*a.tam.x)/(2*b.tam.x - 2*a.tam.x);
	    		p1.y = a.tam.y + sqrt(a.r*a.r - pow(p1.x - a.tam.x,2)) + a.tam.y;
	    		p2.x = p1.x;
	    		p2.y = a.tam.y - sqrt(a.r*a.r - pow(p1.x - a.tam.x,2));
	    	}
	    	diem p3;
	    	p3.x = (p1.x + p2.x)/2;
	    	p3.y = (p1.y + p2.y)/2;
	    	float ap1 = kc(a.tam,p1),
	    	ap2 = kc(a.tam,p2),
	    	bp1 = kc(b.tam,p1),
	    	bp2 = kc(b.tam,p2),
	    	p1p2 = kc(p1,p2);
	    	float gocA = acos((ap1*ap1 + ap2*ap2 - p1p2*p1p2)/(2*ap1*ap2)),
	    	gocB = acos((bp1*bp1 + bp2*bp2 - p1p2*p1p2)/(2*bp1*bp2)),
	    	ha = (ap1 + ap2 + p1p2)/2,
	    	hb = (bp1 + bp2 + p1p2)/2;
	    	float ap1p2 = sqrt(ha*(ha - ap1)*(ha - ap2)*(ha - p1p2)),
	    	bp1p2 = sqrt(hb*(hb - bp1)*(hb - bp2)*(hb - p1p2));
	    	float vpa = a.r*a.r*gocA/2 - ap1p2,
	    	vpb = b.r*b.r*gocB/2 - bp1p2;
	    	if(ab>kc(b.tam,p3))
	    		S = 3.14159*(a.r*a.r + b.r*b.r) - vpa - vpb;
	    	else
	    		S = 3.14159*(a.r*a.r + b.r*b.r) - vpb - (3.14159*a.r*a.r - vpa);
	    }
	}
	cout<<"Phan dien tich mat phang bi phu boi 2 duong tron la "<<S;
}