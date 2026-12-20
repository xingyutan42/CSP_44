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
	int N;
	cin >> N;
	map<int, int>a;
	for (int i = 0;i < N;i++)
	{
		int temp;
		cin >> temp;
		a[temp]++;
	}
	int res = 0;
	for (auto x : a)
	{
		if (x.first == x.second)
			continue;
		else if (x.first > x.second)
			res += x.second;
		else
			res += (x.second - x.first);
	}
	cout << res;
	return 0;
}