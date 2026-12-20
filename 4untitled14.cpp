#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int a,b,c,d;
	cin>>a>>b>>c>>d;
	int e,f;
	int temp=(c-a)*60+d-b;
	e=temp/60;
	f=temp%60;
	cout<<e<<" "<<f;
	
	return 0;
}
