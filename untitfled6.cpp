#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	char a;
	cin>>a;
	vector<vector<char>>h(3,vector<char>(5,' '));
	h[0][2]=h[1][1]=h[1][2]=h[1][3]=a;
	for(int i=0;i<5;i++)
	{
		h[2][i]=a;
	}
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<5;j++)
		{
			cout<<h[i][j];
		}
		if(i!=2)cout<<"\n";
	}
	return 0;
}
