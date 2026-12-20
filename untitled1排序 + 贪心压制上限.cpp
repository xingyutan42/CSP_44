#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	vector<int>h(n,0);
	for(auto &x:h)
	{
		cin>>x;
	}
	sort(h.begin(),h.end());
	int maxx=h[n-1]+1;
	int res=1;
	for(int i=0;i<n-1;i++)
	{
		if(h[i]+n>=maxx)res++;
	}
	cout<<res;
}
