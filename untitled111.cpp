#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	vector<int>h(n,0);
	for(auto &x:h)
		cin>>x;
	for(int i=0;i<n-1;i++)
	{
		int cur=0;
		for(int j=0;j<n-i-1;j++)
		{
			if(h[j]>h[j+1])
			{
				int temp=h[j];
				h[j]=h[j+1];
				h[j+1]=temp;
				cur++;	
			}
		}
		for(auto &x:h)
		{
			cout<<x<<",";
		}
		cout<<"\n";
		if(cur==0)
		{
			break;
		}
	}
	system("pause");
	return 0;
}
