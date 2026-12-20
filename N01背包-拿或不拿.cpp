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
	int N, W;
	cin >> N >> W;
	vector<int>w(1 + N, 0);
	vector<int>v(N + 1, 0);
	for (int i = 1;i < N + 1;i++)
	{
		cin >>w[i] >> v[i];
	}
	vector<vector<long long>>dp(N + 1, vector<long long>(W+1));
	for (int i = 1;i < N + 1;i++)
	{
		for (int j = 1;j < W + 1;j++)
		{
			dp[i][j] = dp[i - 1][j];
			if (j >= w[i])
			{
				dp[i][j] = max(dp[i][j], dp[i-1][j - w[i]] + v[i]);
			}
		}
	}
	
	cout << dp[N][W];
	return 0;
}