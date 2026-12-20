#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int n,k,q;
string s;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>k>>q;
	cin>>s;
	//cout<<s<<"\n";
	vector<int>a(n,0);
	vevtor<int>pre(n+1,0;)
	for(int i=0;i<n;i++)
	{
		if(s[i]>='A'&&s[i]<='Z')
		{
			s[i]=s[i]+32;
		}
		if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
		{
			a[i]=1;
			pre[i+1]=pre[i]+a[i];
		}
	}
	//cout<<s;
	
	for(int i=1;i<n+1;i++)
	{
		pre[i]+=pre[i-1];
	}
	for(int i=0;i<q;i++)
	{
		int l,r;
		cin>>l>>r;
		int cnt=pre[r+1]-pre[l-1];
		if(cnt>=k)
		{
			cout<<"YES"<<"\n";
		}
		else
		{
			cout<<"NO"<<"\n";
		}
	}
	return 0;
}
