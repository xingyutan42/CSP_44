#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,k,q;
	cin>>n>>k>>q;
	string s;
	cin>>s;
	vector<int>a(n,0);
	for(int i=0;i<n;i++)
	{
		if(s[i]>='A'&&s[i]<='Z')
		{
			s[i]=s[i]+32;
		}
		if(s[i]=='a'
		||s[i]=='e'
		||s[i]=='i'
		||s[i]=='u'
		||s[i]=='o')
		{
			a[i]=1;
		}
	}
	vector<int>pre(n+1,0);
	for(int i=1;i<n+1;i++)
	{
		pre[i]=pre[i-1]+a[i-1];
	}
	for(int i=0;i<q;i++)
	{
		int l,r;
		cin>>l>>r;
		int cnt=pre[r+1]-pre[l];
		cout<<cnt<<"\n";
//		if(cnt>=k)cout<<"YES"<<"\n";
//		else cout<<"NO"<<"\n";
	}
	return 0;
}
