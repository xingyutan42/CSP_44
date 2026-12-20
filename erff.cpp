#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using dd=double;
i64 n;
	i64 num;
	int k;
	int m;
bool check(i64 num,i64 n,int m,int k)
{
	bool res=true;
	for(int i=0;i<m;i++)
	{
		i64 cd=((n*k)+100-1)/100;
		n=n-cd-num;
		if(n<0)
		{
			res=false;
			break;
		}
	}
	return res;
}
i64 func(i64 l,i64 r)
{
	i64 res=l-1;
	while(l<=r)
	{
		i64 mid=l+(r-l)/2;
		if(check(mid, n, m, k))
		{
			res=mid;
			l=mid+1;
		 } 
		 else
		 {
		 	r=mid-1;
		 }
	 } 
	 return res;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>k>>m;
	num=func(1,n);
	cout<<num;
	return 0;
}
