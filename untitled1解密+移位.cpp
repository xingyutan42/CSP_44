#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N,K;
	cin>>N;
	vector<int>h(N,0);
	for(int i=0;i<N;i++)
	{
		cin>>h[i];
	}
	cin>>K;
	int a=N/K;
	int b=N%K;
	if(b==0)
	{
		for(int i=0;i<N;i+=K)
		{
			for(int j=1;j<=K;j++)
			{
				cout<<h[i+j%K]<<" ";
			}
		}		return 0;
	}
	else{
		int t;
		for(int i=0;i<a*K;i+=K)
		{
			for(int j=1;j<=K;j++)
			{
				cout<<h[i+j%K]<<" ";
			}
			t=i;
		}
		for(int i=t+K;i<N;i++)
		{
			cout<<h[i]<<" ";
		}
		return 0;
	}
	
}
