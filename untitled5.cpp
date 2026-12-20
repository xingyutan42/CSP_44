#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int res=0;
	int N;
	cin>>N;
	vector<int>a,b;
	for(int i=0;i<N;i++)
	{
		int x;
		cin>>x;
		if(x>0)a.push_back(x);
		else b.push_back(x);
	}
	for(auto &x:a)
	{
		if(find(b.begin(),b.end(),-x)!=b.end())
		{
			res++;
		}
	}
	cout<<res;
	return 0;
}
