#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string a;
	cin>>a;
	int lena=a.size();
	vector<int>b(26,0);
	int n=lena-1;
	while(n>=0)
	{
		if(a[n]==':')
		{
			n--;
			b[a[n]-'a']=2;
		}
		else
		{
			b[a[n]-'a']=1;
		}
		n--;
	}
//	for(auto &x:b)cout<<x<<" ";
	cin>>n;
	string wa;
	getline(cin,wa);
	int nu=1;
	while(n--)
	{
		string c;
		getline(cin,c);
		int lenc=c.size();
		vector<int>d;
		for(int i=0;i<lenc-1;i++)
		{
			if(c[i]==' ')
			{
				d.push_back(i);
			}
		}
		d.push_back(lenc);
		vector<string>e;
		int lend=d.size();
		for(int i=0;i<lend-1;i++)
		{
			string temp=c.substr(d[i]+1,d[i+1]-d[i]-1);
			e.push_back(temp);
		}
		string res="Case ";
		res+=to_string (nu);
		for(auto &x:e)
		{
			if(x[0]!='-')break;
			if(a[x-'a']==0)break;
			
		}
		
		nu++;
	}
	
	return 0;
}
