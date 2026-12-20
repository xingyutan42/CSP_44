#include<bits/stdc++.h>
using namespace std;
using i64=long long;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	int res=0;
	for(int i=0;i<n;i++)
	{
		int cur;
		cin>>cur;
		int cnt0=0,cnt1=0;
		while(cur>1)
		{
			if(cur%2==0)
			{
				cnt0++;
				cur/=2;
			}
			else
			{
				cnt1++;
				cur/=2;
			}
		}
		cnt1++;
		if(cnt1==cnt0)res++;
	}
	cout<<res;
	return 0;
}
