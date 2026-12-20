#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s="";
	string x;
	while(cin>>x)
	{
		if(x.find('E')!=string::npos)
		{
			int index=x.find('E');
			s+=x.substr(0,index);
			
		}
		else
		{
			
			s+=x;
		}
	}
	

	
	return 0;
}
