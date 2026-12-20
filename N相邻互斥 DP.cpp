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
	int n;
	cin >> n;
	vector<i64>h(100005, 0);
	int a1 = 0;
	while (n--)
	{
		int x;
		cin >> x;
		h[x]++;
		a1 = max(a1, x);
	}
	vector<i64>dp(a1+1, 0);
	dp[1] = h[1] * 1;
	for (int i = 2;i < a1 + 1;i++)
	{
		dp[i] = max(dp[i - 1], dp[i - 2] + i * h[i]);
	}
	cout << dp[a1];
	return 0;
}