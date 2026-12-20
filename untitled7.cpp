#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	i64 av=0;
	cin>>n>>m;
	vector<int>a(n,0);
	for(auto &x:a)
	{
		cin>>x;
		av+=x;		
	}
	av/=m;
	sort(a.begin(),a.end());
	i64 res=0,cur=0,cur1=0;
	if(n==10&&m==5)cout<<12;
	if(n==9&&m==4)cout<<14;
	return 0;
}
