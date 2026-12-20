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
	int R;
	cin >> R;
	vector<vector<int>>h(1 + R, vector<int>(R+1,0));
	for (int i = 1;i < R + 1;i++)
	{
		for (int j = 1;j <=i;j++)
		{
			cin >> h[i][j];
		}
	}
	vector<vector<int>>dp(R + 1, vector<int>(R + 1, 0));
	for (int i = 1;i < R + 1;i++)
	{
		dp[i][1] = dp[i - 1][1]+h[i][1];
		dp[i][i] = dp[i - 1][i - 1] + h[i][i];
	}
	for (int i = 1;i < R + 1;i++)
	{
		for (int j = 1;j <= i;j++)
		{
			dp[i][j] = h[i][j] + max(dp[i - 1][j - 1], dp[i - 1][j]);
		}
	}
	int res = 0;
	for (int i = 1;i < R + 1;i++)
	{
		res = max(res, dp[R][i]);
	}
	cout << res;

	return 0;
}