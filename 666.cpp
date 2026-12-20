#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int n,k;
int x,y;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>k;
	cin>>x>>y;
	x--,y--;
	vector<vector<int>>d(n,vector<int>(n,-1));
	queue<pair<int,int>>q;
	d[y][x]=0;
	q.push({y,x});
	int a[]={-1,-2,-1,-2,+1,+2,+1,+2};
	int b[]={-2,-1,+2,+1,-2,-1,+2,+1};
	while(!q.empty())
	{
		auto y=a.front().first;
		auto x=b.front().second;
		q.pop();
		for(int i=0;i<8;i++)
		{
			int ny=y+a[i];
			int nx=x+b[i];
			if(ny<0||nx<0||ny>n||nx>n)continue;
			if(d[ny][nx]!=-1)continue;
			d[ny][nx]=d[y][x]+1;
			q.push({ny,nx});
		}
	}
	int cnt=0;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(d[i][j]!=-1)
			{
				cnt++;
			}
		}
	}
	cout<<cnt;
	return 0;
}
