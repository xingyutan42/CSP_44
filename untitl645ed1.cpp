#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s;
	cin>>s;
	int a=0,b=0;
	for(auto x:s)
	{
		if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')
		{
			a++;
		}
		else
		{
			b++;
		}
	}
	cout<<a<<"\n"<<b;
	
	return 0;
}
