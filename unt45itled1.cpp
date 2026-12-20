#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int x;
	cin>>x;
	bool a=x%2==0;
	bool b=x>4&&x<=12;
	if(a&&b)
	{
		cout<<1<<"\n";
	}
	else
	{
		cout<<0<<"\n";
	}
	if(a||b)
	{
		cout<<1<<"\n";
	}
	else
	{
		cout<<0<<"\n";
	}
	if((a&&!b)||(!a&&b))
	{
		cout<<1<<"\n";
	}
	else
	{
		cout<<0<<"\n";
	}
	if(!(a&&b))
	{
		cout<<1;
	}
	else
	{
		cout<<0;
	}
	return 0;
}
