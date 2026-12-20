#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string sc;
	int n;
	cin>>sc>>n;
	vector<string>r(n);
	for(auto &x:r)cin>>x;
	int len=r[0].size();
	int lensc=sc.size();

	for(int i=0;i<len;i++)
	{
		
		for(int j=i;j<lensc;j+=len)
		{
			vector<int>h(n,0);
			string t=sc.substr(j,len);
			for(int k=0;k<n;k++)
			{
				if(t==r[k])
				{
					h[k]++;
				}
			}
			bool y=true;
			for(auto &x:t)
			{
				if(x==0)
					y=false;
			}
			if(y)
				continue;
			cout<<j<<" ";
		}
	}
	return 0;
}
