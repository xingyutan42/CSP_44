#include<bits/stdc++.h>
using namespace std;
using i64=long long;
string tr(string &s)
{
	int len=s.size();
	for(int i=0;i<len;i++)
	{
		if(s[i]>='a'&&s[i]<='z')
		{
			s[i]-=32;
		}
	}
	return s;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s;
	cin>>s;
	int a;
	cin>>a;
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		string t;
		cin>>t;
		if(a==1)
		{
			if(t.find(s)!=string::npos)
			{
				cout<<t<<"\n";
			}
		}
		else
		{
			string tt=t;
			tr(s);
			tr(t);
			if(t.find(s)!=string::npos)
			{
				cout<<tt<<"\n";
			}
		}
	}
	return 0;
}
