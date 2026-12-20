#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	vector<int>h;
	h.push_back(0);
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		if(x<=100)h.push_back(x);
	}
	int len =h.size();
	int cnt=1;
	int cur=1;
	for(int i=2;i<len;i++)
	{
		if(cnt%2==1&&h[cur]>h[i])
		{
			cnt++;
			cur=i;
		}
		else if(cnt%2==0&&h[cur]<h[i])
		{
			cnt++;
			cur=i;
		}
	}
	int cnt0=1;
	cur=1;
	for(int i=2;i<len;i++)
	{
		if(cnt0%2==1&&h[cur]<h[i])
		{
			cnt0++;
			cur=i;
		}
		else if(cnt0%2==0&&h[cur]>h[i])
		{
			cnt0++;
			cur=i;
		}
	}
	cout<<max(cnt,cnt0);
	return 0;
}
