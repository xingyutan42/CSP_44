#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int s,v;
	cin>>s>>v;
	int res;
	int cost=(s+v-1)/v;
	int oneday=7*60+50;
	int rest;
	string HH,MM;
	if(cost<oneday)
	{
		rest=oneday-cost;
		HH="0"+to_string(rest/60);
		if(rest%60>=10)
		{
			MM=to_string(rest%60);
		}
		else{
			MM="0"+to_string(rest%60);
		}
	}
	else if(cost==oneday)
	{
		cout<<"00:00";
		return 0;
	}
	else{
		rest=24*60+oneday-cost;
		if(rest/60>=10)
		{
			HH=to_string(rest/60);
		}
		else{
			HH="0"+to_string(rest/60);
		}
		if(rest%60>=10)
		{
			MM=to_string(rest%60);
		}
		else{
			MM="0"+to_string(rest%60);
		}
	}
	cout<<HH<<":"<<MM;
	return 0;
}
