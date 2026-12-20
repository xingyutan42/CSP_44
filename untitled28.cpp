#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int y;
	cin>>y;
	int d;
	cin>>d;
	vector<int>m{0,31,29,31,30,31,30,31,31,30,31,30,31};
	if((y%4==0&&y%100!=0)||y%400==0)
	{
		for(int i=2;i<=12;i++)
		{
			m[i]+=m[i-1];
		}
	}
	else
	{
		m[2]=28;
		for(int i=2;i<=12;i++)
		{
			m[i]+=m[i-1];
		}
	}
	int day,month;
	for(int i=0;i<=12;i++)
	{
		if(m[i]<d)
		{
			month=i;
		}
		
	}
	day=d-m[month];
	cout<<month+1<<"\n"<<day;
	return 0;
}
