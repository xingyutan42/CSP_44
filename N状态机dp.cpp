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
	vector<vector<int>>h(N + 1, vector<int>(4, 0));
	for (int i = 1;i < N + 1;i++)
	{
		for (int j = 1;j < 4;j++)
		{
			cin >> h[i][j];
		}
	}
	vector<vector<int>>dp(N + 1, vector<int>(4, 0));
	for (int i = 1;i < 4;i++)
	{
		dp[1][i] = h[1][i];
	}
	for (int i = 2;i < N + 1;i++)
	{
		for (int j = 1;j < 4;j++)
		{
			dp[i][j] = h[i][j] + max(dp[i - 1][j % 3 + 1], dp[i - 1][(j + 1) % 3 + 1]);
		}
	}
	int res = 0;
	for (int i = 1;i < 4;i++)
	{
		res = max(res, dp[N][i]);
	}
	cout << res;
	return 0;
}