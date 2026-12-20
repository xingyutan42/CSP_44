#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,k;
	cin>>n>>k;
	vector<int>h;
	int cnt=0;
	for(int i=0;i<n;i++)
	{
		int x;
		cin>>x;
		if(x<2000)
		{
			h.push_back(x);
			cnt++;
		}
	}
	vector<int>d(cnt-1,0);
	for(int i=0;i<cnt-1;i++)
	{
		d[i]=abs(h[i+1]-h[i]);	
	}
	sort(d.begin(),d.end());
	long long res=h[cnt-1]-h[0];
	for(int i=0;i<k-1;i++)
	{
		res-=d[i];
	}
	cout<<res;
	return 0;
}
