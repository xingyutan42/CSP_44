#include<bits/stdc++.h>
using namespace std;
using i64=long long;
vector<vector<int>>mapp(205,vector<int>(205,-1));
vector<vector<int>>aa(5,vector<int>(9,0));
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,L;
	cin>>n>>L;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cin>>mapp[i][j];
		}
	}
	vector<vector<int>>a(5,vector<int>(9,0));
	a[1][1]=a[1][2]=a[1][4]=a[1][5]=a[1][7]=
	a[2][1]=a[2][2]=a[2][8]=a[3][1]=a[3][2]=
	a[3][3]=a[3][4]=a[3][7]=a[3][8]=a[4][7]=a[4][8]=1;
	bool ok=true;
	for(int k=1;k<=L-1;k++)
	{
		ok=true;
		for(int w=1;w+8<=n&&ok;w++)
		{
			for(int v=1;v+4<=n&&ok;v++)
			{
				for(int i=0;i<5;i++)
				{
					for(int j=0;j<9;j++)
					{
						aa[i][j]=0;
					}
				}
				for(int i=v;i<v+5;i++)
				{
					for(int j=w;j<w+9;j++)
					{
						if(mapp[i][j]<k)
						{
							aa[i-v][j-w]=1;
						}
					}
				}
				if(a==aa)
				{
					ok=false;
					cout<<k<<"\n";
				}
			}
		}
	}
	return 0;
}
