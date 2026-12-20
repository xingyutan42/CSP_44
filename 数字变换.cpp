#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int n,m;
vector<i64>a(500005,-1);
vector<i64>k(1005,-1);
vector<i64>t(512,-1);
vector<i64>tt(512,-1);
vector<i64>guoc(1005,-1);
i64 f(i64 x,i64 k)
{
	i64 res=0;
	res=((x*x+k*k)%8)^k;
	return res;
}
i64 g(i64 x,i64 k)
{
	i64 a=x>>6&7,
	b=x>>3&7,
	c=x&7;
	i64 res=0;
	res+=b<<6;
	res+=(c^f(b,k))<<3;
	res+=a^f(c,k);
	return res;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=0;i<m;i++)
	{
		cin>>k[i];
	}
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	for(int i=0;i<512;i++)
	{
		for(int j=0;j<m;j++)
		{
			if(j==0)guoc[j]=g(i,k[j]);
			else guoc[j]=g(guoc[j-1],k[j]);
		 }			
		t[i]=guoc[m-1]; 
		tt[t[i]]=i;
	}
	for(int i=0;i<n;i++)
	{
		cout<<tt[a[i]];
		if(i!=n-1)cout<<" ";
	}
	return 0;
}
