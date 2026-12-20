#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	struct s{
		int x1;
		int x2;
		int y1;
		int y2;
	};
	vector<s>h(n);
	for(auto &z:h)cin>>z.x1>>z.y1>>z.x2>>z.y2;
	vector<vector<int>>m(105,vector<int>(105,0));
	for(auto &x:h)
	{
		for(int i=x.y1;i<x.y2;i++)
		{
			for(int j=x.x1;j<x.x2;j++)
			{
				m[i][j]++;
			}
		}
	}
	int res=0;
	for(int i=0;i<105;i++)
	{
		for(int j=0;j<105;j++)
		{
			if(m[i][j]!=0)
				res++;
		}
	}
	cout<<res;
	return 0;
}
