#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	vector<vector<int>>h(n,vector<int>(m,0));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>h[i][j];
		}
	}
	for(int i=m-1;i>=0;i--)
	{
		for(int j=0;j<n;j++)
		{
			cout<<h[j][i];
			if(j!=n-1)cout<<" ";
		}
		if(i!=0)cout<<"\n";
	}
	return 0;
}
