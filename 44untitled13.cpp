#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int h,r;
	cin>>h>>r;
	double one=(double)h*(double)r*(double)r*3.14/1000.0;
	double need=20.0/one;
	int x=(int)need;
	if(need>x)
	{
		x+=1;
	}
	cout<<x;
	return 0;
}
