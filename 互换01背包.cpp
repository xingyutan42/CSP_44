#include<bits/stdc++.h>
using namespace std;
using i64=long long;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	double q;
	cin>>n>>m>>q;
	vector<int>u(n);
	vector<double>o(n);
	for(int i=0;i<n;i++)cin>>u[i];
	for(int i=0;i<n;i++)
	{
		cin>>o[i];
		o[i]*=o[i];
	}
	i64 sum=0;
	double C=(double)m*m/(q*q)+1e-9;
	for(int i=0;i<n;i++)
	{
		sum+=u[i];
	}
	vector<double>dp(sum+1,1e18);
	dp[0]=0.0;
	for(int i=0;i<n;i++)
	{
		for(i64 j=sum;j>=u[i];j--)
		{
			dp[j]=min(dp[j],dp[j-u[i]]+o[i]);
		}
	}
	i64 res=0;
	for(i64 i=sum;i>=0;i--)
	{
		if(dp[i]<=C+1e-9)
		{
			res=i;
			break;
		}
	}
	cout<<res;
	return 0;
}
