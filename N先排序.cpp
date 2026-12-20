#include <iostream>
#include<algorithm>
#include<string>
#include<cmath>
#include <set>
#include<map>
#include<queue>
#include<vector>
#include<iomanip>
#include<cstring>
using i64 = long long;
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while (t--)
	{
		int n;
		cin >> n;
		vector<int>a(n);
		for (auto& x : a)cin >> x;
		sort(a.begin(), a.end());
		int cur = 0;
		for (int i = 0;i < n - 1;i++)
		{
			if (abs(a[i] - a[i + 1]) <= 1)
			{
				continue;
			}
			else
			{
				cout << "NO\n";
				cur++;
				break;
			}
		}
		if(cur==0)
			cout << "YES\n";
	}
	return 0;
}