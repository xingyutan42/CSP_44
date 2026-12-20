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
//using i64 = long long;
using namespace std;
#define i64 long long
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int N;
	cin >> N;
	i64 res = -100000;
	i64 cur = 0;;
	for (int i = 0;i < N;i++)
	{
		int x;
		cin >> x;
		if (cur < 0)
		{
			cur = x;
		}
		else
		{
			cur += x;
		}
		res = max(cur, res);
	}
	cout << res;
	return 0;
}