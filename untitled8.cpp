#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N,M;
	cin>>N>>M;
	struct a{
		int num;
		int x1;
		int x2;
		int y1;
		int y2;
	};
	vector<a>b(N+1);
	for(int i=1;i<=N;i++)
	{
		b[i].num=i;
		cin>>b[i].x1>>b[i].y1>>b[i].x2>>b[i].y2;
	}
	for(int i=0;i<M;i++)
	{
		int res;
		int cnt=0;
		int x,y;
		cin>>x>>y;
		for(int j=N;j>0;j--)
		{
			if((b[j].x1<=x&&b[j].x2>=x)&&(b[j].y1<=y&&b[j].y2>=y))
			{
				res=b[j].num;
				b.push_back(b[j]);
				b.erase(b.begin()+j);
				cnt++;
				
				break;
			}
		}
		if(cnt!=0)
			cout<<res<<"\n";
		else
			cout<<"IGNORED"<<"\n";
	}
	return 0;
}
