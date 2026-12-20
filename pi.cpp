#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,a;
	cin>>n>>a;
	int cnt=0;
	for(int i=0;i<n;i++)
	{
		double x,y;
		cin>>x>>y;
		if(x*x+y*y<=a*a)
		{
			cnt++;
		}
	}
	double res=4.0*(double)cnt/(double)n;
	cout<<res;
}
