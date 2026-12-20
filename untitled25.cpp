#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	map<int,int>h;
	for(int i=0;i<n;i++)
	{
		int x;
		cin>>x;
		h[x]++;
	}
	vector<pair<int,int>>m;
	for(auto &x:h)
	{
		m.push_back(x);
	}
	sort(m.begin(),m.end(),[](auto x,auto y)
		 {
		if(x.second!=y.second)return x.second>y.second;
		return x.first<y.first;
	});
	for(auto &x:m)
	{
		cout<<x.first<<" "<<x.second<<"\n";
	}
	return 0;
}
