#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	vector<vector<char>>h(5,vector<char>(5,' '));
	for(int i=0;i<5;i++)
	{
		if(abs(i-2)==0)
		{
			for(int j=0;j<5;j++)
			{
				h[i][j]='*';
			}
			
		}
		else if(abs(i-2)==1)
		{
			for(int j=1;j<4;j++)
			{
				h[i][j]='*';
			}
		}
		else if(abs(i-2)==2)
		{
			
			h[i][2]='*';
		}
	}
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			cout<<h[i][j];
		}
		if(i!=4)cout<<"\n";
	}
	return 0;
}
