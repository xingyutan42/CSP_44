#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	vector<int>a(n);
	for(auto &x:a)cin>>x;
	sort(a.begin(),a.end());
	vector<int>d(n-1);
	int res=0;
	for(int i=0;i<n-1;i++)
	{
		d[i]=a[i+1]-a[i];
		if(d[i]==1)res++;
	}
	cout<<res;
	return 0;
}
