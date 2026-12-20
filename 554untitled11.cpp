#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	double a,b,c;
	cin>>a>>b>>c;
	double p=(a+b+c)/2;
	double res=p*(p-a)*(p-b)*(p-c);
	res=sqrt(res);
	cout<<fixed<<setprecision(1)<<res;
	return 0;
}
