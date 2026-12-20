#include<bits/stdc++.h>
using namespace std;
using i64=long long;
vector<vector<int>>P(5,vector<int>(9,0));
vector<vector<int>>sub_A(5,vector<int>(9,0));
int n,L;
vector<vector<int>>MAP(200,vector<int>(200,0));
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>L;
	P[1][1]=P[1][2]=P[1][4]=P[1][5]=P[1][7]=P[2][1]=P[2][2]=P[2][8]=
	P[3][1]=P[3][2]=P[3][3]=P[3][4]=P[3][7]=P[3][8]=P[4][7]=P[4][8]=1;
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			cin>>MAP[i][j];
		}
	}
	bool ok=true;
	int m,p;
	for(int k=0;k<L;k++)
	{
		ok=true;
		for(int w=0;w+4<n&&ok;w++)
		{
			for(int v=0;v+8<n&&ok;v++)
			{
				for(int i=w;i<=w+4&&ok;i++)
				{
					for(int j=v;j<=v+8&&ok;j++)
					{
						m=MAP[i][j];
						p=P[i-w][j-v];
						if(m<k)
						{
							if(p!=1)
							{
								ok=false;
							}
						}
						else if(m>=k)
						{
							if(p!=0)
							{
								ok=false;
							}
						}
					}
				}
				if(ok)
				{
					cout<<k<<"\n";
					ok=false;
				}
			}
		}
	}
	return 0;
}
