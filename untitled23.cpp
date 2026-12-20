#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string a;
	cin>>a;
	int N;
	cin>>N;
	int la=a.size();
	vector<char>b;
	vector<char>c;
	vector<char>d;
	for(int i=la-1;i>=0;i--)
	{
		if(a[i]==':')
		{
			b.push_back(a[i-1]);
			i--;
		}
		else
		{
			c.push_back(a[i]);
		}
		if(a[i]==':')continue;
		else
			d.push_back(a[i]);
	}
	for(int i=0;i<N;i++)
	{
		string cur;
		string res="Case ";
		res+=to_string(i+1);
		res+=":";
		cin>>cur;
		cur=cur.substr(2);
		if(cur.empty())res+=" ";
		else
		{
			int len=cur.size();
			for(int i=0;i<len;i++)
			{
				if(cur[i]=='-'&&find()cur[i+1])
			}
		}
	}
	return 0;
}
