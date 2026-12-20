#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	vector<i64>h(n,0);
	for(auto &x:h)cin>>x;
	vector<i64>d(n-1,0);
	for(int i=1;i<n;i++)
	{
		d[i-1]=h[i]-h[i-1];
	}
	sort(d.begin(),d.end(),[](int x,int y){return x>y;});
	i64 res=h[n-1]-h[0];
	for(int i=0;i<n-1;i++)
	{
		res-=d[i];
	}
	res+=n;
	cout<<res;
	return 0;
}


