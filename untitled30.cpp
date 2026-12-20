#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	cin>>n;
	map<int,int>a;
	for(int i=0;i<n;i++)
	{
		int x;
		cin>>x;
		a[x]++;
		cout<<a[x];
		if(i!=n-1)cout<<" ";
	}
	
	return 0;
}
