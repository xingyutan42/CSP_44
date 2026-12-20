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
	int x, n;
	cin >> x >> n;
	vector<int>p(n,0 );
	for (int i = 0;i < n;i++)
	{
		cin >> p[i];
	}
	if (find(p.begin(), p.end(), x) == p.end())
	{
		cout << x;
		return 0;
	}
	int l  = x;
	int r = x;
	while (true)
	{
		l -= 1, r += 1;
		if (find(p.begin(), p.end(), l) == p.end())
		{
			cout << l;
			return 0;
		}
		if (find(p.begin(), p.end(), r) == p.end())
		{
			cout << r;
			return 0;
		}
	}
	return 0;
}