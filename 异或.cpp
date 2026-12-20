#include<bits/stdc++.h>
using namespace std;
using i64=long long;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	vector<int>st(n);
	for(auto &x:st)cin>>x; 
	vector<vector<int>>s(m);
	for(int i=0;i<m;i++)
	{
		int a;
		cin>>a;
		s[i].resize(a);
		for(int j=0;j<a;j++)
		{
			cin>>s[i][j];
		 } 
	}
	vector<vector<int>>t(m);
	for(int i=0;i<m;i++)
	{
		int a;
		cin>>a;
		t[i].resize(a);
		for(int j=0;j<a;j++)
		{
			cin>>t[i][j];
		 } 
	}
	for(int i=0;i<m;i++)
	{
		int ss=0,tt=0;
		for(auto &x:s[i])
		{
			ss^=st[x-1];
		 } 
		 	for(auto &x:t[i])
		{
			tt^=st[x-1];
		 } 
		 if((ss==tt)==(s[i]==t[i]))
		 {
		 	cout<<"correct"; 
		 }
		 else
		 {
		 	cout<<"wrong";
		 }
		 if(i!=m-1)cout<<"\n";
	}
	return 0;
}
