#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using dd=double;
vector<vector<int>>m(505,vector<int>(505,0));
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;cin>>n;
	vector<int>s1(n),s2(n);
	for(int i=0;i<n;i++)
	{
		string x;
		cin>>x;
		int dex=x.find('.');
		int a,b;
		a=stoi(x.substr(0,dex));
		b=stoi(x.substr(dex+1));
		if(b>=0&&b<=4)
		{
			s1[i]=a;
		}
		else
		{
			s1[i]=a+1;
		}
		if(b==5)
		{
			if(a%2==0)s2[i]=a;
			else s2[i]=a+1;
		}
		else
			{
				s2[i]=s1[i];
			}
		
	}
	for(int i=0;i<n;i++)
	{
		cout<<s1[i];
		if(i!=n-1)
		{
			cout<<" ";
		}
	}
	cout<<"\n";
		for(int i=0;i<n;i++)
	{
		cout<<s2[i];
		if(i!=n-1)
		{
			cout<<" ";
		}
	}
	return 0;
}
