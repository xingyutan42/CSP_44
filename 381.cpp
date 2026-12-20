#include<bits/stdc++.h>
using namespace std;
using i64=long long;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int k;
	cin>>k;
	double r1,r2;
	for(int i=0;i<k;i++)
	{
		int a,b,c;
		cin>>a>>b>>c;
		//r1=(c-a)/b+1e-9;
	//r1=r1*10+1;
		//r2=((c-a)/b)*100.0-100.0*r1;
	//	cout<<r1<<" "<<r2<<"\n";
		r1=(c-a)/(double)b*10+1;
		r2=r1-(int)r1;
		r2*=10+1;
		cout<<(int)r1<<" "<<(int)r2+1<<"\n";
	}
	return 0;
}
