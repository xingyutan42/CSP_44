#include<bits/stdc++.h>
using namespace std;
using i64=long long;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m,k;
	cin>>n>>m>>k;
	vector<double>u(n),o(n),x(k),p(k);
	for(int i=0;i<n;i++)
	{
		cin>>u[i];
	}
	for(int i=0;i<n;i++)
	{
		cin>>o[i];
	}
	for(int i=0;i<k;i++)
	{
		cin>>x[i];
	}
	for(int i=0;i<k;i++)
	{
		cin>>p[i];
	}
	double uu=0;
	double oo=0;
	for(int i=0;i<n;i++)
	{
		uu+=u[i];
		oo+=o[i]*o[i];
	}
	oo=sqrt(oo);
	double z=(m-uu)/oo;
	int dex=0;
	for(int i=0;i<k;i++)
	{
		if(x[i]<=z)
		{
			dex=i;
		}
	}
	int l=dex;
	int r=dex+1;
	double res;
	if(abs(x[l]-z)<abs(x[r]-z))
	{
		res=p[l];
	}
	else if(abs(x[l]-z)>abs(x[r]-z))
	{
		res=p[r];
	}
	else
	{
		res=min(p[r],p[l]);
	}
	cout<<fixed<<setprecision(3)<<res;
	return 0;
}
