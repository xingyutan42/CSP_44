#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string a;
	cin>>a;
	vector<char>b(26);
	for(int i=0;i<26;i++)
	{
		b[i]='a'+i;
		cout<<b[i];
	}
	
	return 0;
}
