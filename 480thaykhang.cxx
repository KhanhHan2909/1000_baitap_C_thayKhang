#include<iostream>

using namespace std;

struct dathuc
{
	int n;
	float hs[10];
};

void xuat(dathuc dt)
{
	for(int i=dt.n;i>1;i--)
	{
		if(dt.hs[dt.n-i]!=0)
			cout<<dt.hs[dt.n-i]<<"*x^"<<i<<" + ";
	}
	if(dt.n==0) cout<<dt.hs[0];
	else
	{
		if(dt.hs[dt.n-1]==0) cout<<dt.hs[dt.n];
		else
		{
			cout<<dt.hs[dt.n-1]<<"*x";
			if(dt.hs[0]!=0) cout<<" + "<<dt.hs[dt.n];
		}
	}
}

void nhap(dathuc &dt)
{
	dt.n = -1;
	while(dt.n<0)
	{
		cout<<"Nhap bac da thuc: ";
		cin>>dt.n;
	}
	if(dt.n==0)
	{
		cout<<"Nhap he so: ";
		cin>>dt.hs[0];
	}
	else
		for(int i=0;i<=dt.n;i++)
		{
			cout<<"Nhap he so thu "<<i+1<<": ";
			cin>>dt.hs[i];
		}
}

void main()
{
	dathuc dt1, dt2;
	nhap(dt1);
	xuat(dt1);
	cout<<endl;
	nhap(dt2);
	xuat(dt2);
}