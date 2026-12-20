#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	vector<int>h(n);
	for(auto &x:h)cin>>x;
	int res=1;
	for(int i=0;i<n-1;i++)
	{
		if(h[i]!=h[i+1])
		{
			res++;
		}
	}
	cout<<res;
	return 0;
}
