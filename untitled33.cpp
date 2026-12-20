#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	i64 n;
	cin>>n;
	int res=0;
	while(n>=10)
	{
		res+=n%10;
		n/=10;
	}
	cout<<res+n;
	return 0;
}
