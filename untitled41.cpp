#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	vector<vector<int>>a(n,vector<int>(m,0));
	vector<vector<int>>b(n,vector<int>(m,0));
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			cin>>a[i][j];
		}
	}
	b=a;
	if(m<3&&n<3)
	{
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				cout<<a[i][j];
				if(j!=m-1)
				{
					cout<<" ";
				}
			}
			if(i!=n-1)cout<<"\n";
		}
	}
	else
	{
		for(int i=0;i<n;i++)
		{
			for(int j=1;j<m-1;j++)
			{
				if(b[i][j]==b[i][j-1]&&
				   b[i][j]==b[i][j+1])
				{
					a[i][j]=a[i][j-1]=a[i][j+1]=0;
				}
			}
		}
		for(int j=0;j<m;j++)
		{
			for(int i=1;i<n-1;i++)
			{
				if(b[i][j]==b[i+1][j]&&
				   b[i][j]==b[i-1][j])
				{
					a[i][j]=a[i+1][j]=a[i-1][j]=0;
				}
			}
		}
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				cout<<a[i][j];
				if(j!=m-1)
				{
					cout<<" ";
				}
			}
			if(i!=n-1)cout<<"\n";
		}
	}
	
	return 0;
}
